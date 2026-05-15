#include <stdint.h>
void status_set_bit(volatile uint32_t *reg, uint8_t bit) { (void)reg; (void)bit; }
void status_clear_bit(volatile uint32_t *reg, uint8_t bit) { (void)reg; (void)bit; }
int status_is_set(uint32_t reg, uint8_t bit) { (void)reg; (void)bit; return 0; }
