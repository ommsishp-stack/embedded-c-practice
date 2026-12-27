#include <stdio.h>
#include <stdint.h>

// Helper macros used in Embedded C
#define SET_BIT(reg, bit)     ((reg) |=  (1U << (bit)))
#define CLEAR_BIT(reg, bit)   ((reg) &= ~(1U << (bit)))
#define TOGGLE_BIT(reg, bit)  ((reg) ^=  (1U << (bit)))
#define CHECK_BIT(reg, bit)   (((reg) >> (bit)) & 1U)

// Helper function to print an 8-bit register in binary
void print_binary(uint8_t val) {
    for (int i = 7; i >= 0; i--) {
        printf("%u", (val >> i) & 1U);
    }
    printf(" (0x%02X)\n", val);
}

int main(void) {
    // Pretend this is a hardware control register
    uint8_t ctrl_reg = 0x00;

    printf("Initial state : ");
    print_binary(ctrl_reg);

    // 1. Set bit 3 (turn ON bit 3)
    SET_BIT(ctrl_reg, 3);
    printf("After SET 3   : ");
    print_binary(ctrl_reg);

    // 2. Toggle bit 0 (flip bit 0 from 0 -> 1)
    TOGGLE_BIT(ctrl_reg, 0);
    printf("After TOGGLE 0: ");
    print_binary(ctrl_reg);

    // 3. Check if bit 3 is ON
    printf("Is bit 3 ON?  : %s\n", CHECK_BIT(ctrl_reg, 3) ? "YES" : "NO");

    // 4. Clear bit 3 (turn OFF bit 3)
    CLEAR_BIT(ctrl_reg, 3);
    printf("After CLEAR 3 : ");
    print_binary(ctrl_reg);

    return 0;
}
