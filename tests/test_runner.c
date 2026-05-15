#include <stdio.h>
#include <stdint.h>
void status_set_bit(volatile uint32_t *reg, uint8_t bit);
void status_clear_bit(volatile uint32_t *reg, uint8_t bit);
int status_is_set(uint32_t reg, uint8_t bit);
int main(void) {
    uint32_t r = 0;
    status_set_bit(&r, 5);
    if (!status_is_set(r, 5)) return 1;
    puts("ok");
    return 0;
}
