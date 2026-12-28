#!/usr/bin/env python3
"""Local dictation helper: Chromium Web Speech writes a transcript for Bloodstone."""
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from pathlib import Path
import os
import subprocess
import sys
import threading

ROOT = Path(__file__).resolve().parent
CACHE = Path(os.environ.get("XDG_CACHE_HOME", Path.home() / ".cache")) / "bloodstone"
CACHE.mkdir(parents=True, exist_ok=True)
RESULT = CACHE / "dictate.txt"
READY = CACHE / "dictate.ready"
FAIL = CACHE / "dictate.fail"
LANG = sys.argv[1] if len(sys.argv) > 1 else "en-US"


class Handler(BaseHTTPRequestHandler):
    def log_message(self, *_args):
        return

    def do_GET(self):
        body = (ROOT / "dictate.html").read_bytes()
        self.send_response(200)
        self.send_header("Content-Type", "text/html; charset=utf-8")
        self.send_header("Content-Length", str(len(body)))
        self.end_headers()
        self.wfile.write(body)

    def do_POST(self):
        length = int(self.headers.get("Content-Length", "0"))
        text = self.rfile.read(length).decode("utf-8", "replace").strip()
        if self.path == "/done" and text:
            RESULT.write_text(text, encoding="utf-8")
            READY.write_text("1", encoding="utf-8")
            if FAIL.exists():
                FAIL.unlink()
        else:
            FAIL.write_text(text or "Dictation failed", encoding="utf-8")
        self.send_response(204)
        self.end_headers()
        threading.Thread(target=self.server.shutdown, daemon=True).start()


def main():
    for path in (RESULT, READY, FAIL):
        if path.exists():
            path.unlink()
    server = ThreadingHTTPServer(("127.0.0.1", 0), Handler)
    port = server.server_address[1]
    url = f"http://127.0.0.1:{port}/?lang={LANG}"
    profile = CACHE / "dictate-profile"
    profile.mkdir(parents=True, exist_ok=True)
    subprocess.Popen(
        [
            "chromium",
            f"--user-data-dir={profile}",
            "--no-first-run",
            "--autoplay-policy=no-user-gesture-required",
            f"--app={url}",
        ],
        stdout=subprocess.DEVNULL,
        stderr=subprocess.DEVNULL,
    )
    timer = threading.Timer(45.0, server.shutdown)
    timer.start()
    server.serve_forever()
    timer.cancel()


if __name__ == "__main__":
    main()
