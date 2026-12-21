#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020967cc(void) {
    ldrb r1, [r0, #0x54]
    cmp r1, #0x0
    bxeq lr
    add r2, r0, #0x59
    mov r3, #0x0
    swpb r1, r3, [r2]
    add r2, r0, #0x54
    swpb r1, r3, [r2]
    str r3, [r0, #0x4c]
    bx lr
}
// clang-format on
