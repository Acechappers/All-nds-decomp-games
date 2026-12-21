#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02043f88(void) {
    add r1, r1, r0
    bic r0, r0, #0x1f
L_02043f90:
    mcr p15, 0, r0, c7, c5, 1
    add r0, r0, #0x20
    cmp r0, r1
    blt L_02043f90
    bx lr
}
// clang-format on
