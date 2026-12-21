#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020326a8();
// clang-format off
asm void func_02069210(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r0, r4, #0x400
    ldrh r0, [r0, #0xbc]
    ands r0, r0, #0x2
    beq L_02069244
    ldr r0, [r4, #0x4b8]
    cmp r0, #0x0
    beq L_02069244
    add r2, r0, #0x11
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_020326a8
L_02069244:
    mov r0, #0x0
    str r0, [r4, #0x4b8]
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
