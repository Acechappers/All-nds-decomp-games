#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02069aa4();
extern void func_020a2f5c();
extern char data_020bc3a8[];
// clang-format off
asm void func_02070920(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    mov r0, #0x0
    bl func_020a2f5c
    bl func_02069aa4
    ldr r0, =data_020bc3a8
    mov r2, #0x0
    add r1, r0, #0x17
    swpb r0, r2, [r1]
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
