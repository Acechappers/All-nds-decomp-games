#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern char data_020e1d4c[];
// clang-format off
asm void func_020a5878(void) {
    ldr r0, =data_020e1d4c
    mov r2, #0xff
    add r1, r0, #0x3
    swpb r0, r2, [r1]
    bx lr
}
// clang-format on
