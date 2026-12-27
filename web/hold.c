#include <stdint.h>

static uint64_t host_ptr = 0;
static uint64_t ready = 0;
static _Alignas(16) unsigned char scratch[64];

uint64_t bs_host_ptr(void) { return host_ptr; }
void bs_set_host_ptr(uint64_t p) { host_ptr = p; }
uint64_t bs_ready(void) { return ready; }
void bs_set_ready(uint64_t v) { ready = v; }
uint64_t bs_scratch(void) { return (uint64_t)(uintptr_t)scratch; }
uint64_t bs_slice_ptr(void) { return (uint64_t)(*(uintptr_t *)scratch); }
uint32_t bs_load_u32(uint64_t addr) { return *(volatile uint32_t *)(uintptr_t)addr; }
void bs_store_u32(uint64_t addr, uint32_t v) { *(volatile uint32_t *)(uintptr_t)addr = v; }
