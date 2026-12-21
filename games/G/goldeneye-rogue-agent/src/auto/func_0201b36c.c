#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0201b36c(void) {
    cmp r0, #0x0
L_0201b370:
    mov r1, #0x0
    bxeq lr
    mov r3, #0x400
    add r3, r3, #0x1e
    bmi L_0201b390
    clz ip, r0
    movs r0, r0, lsl ip
    sub r3, r3, ip
L_0201b390:
    mov r1, r0
    mov r0, r1, lsl #0x15
    add r1, r1, r1
    mov r1, r1, lsr #0xc
    orr r1, r1, r3, lsl #0x14
    bx lr
}
// clang-format on
