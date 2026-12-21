#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200bf64();
extern char data_020c2bf4[];
extern char data_020c31fc[];
// clang-format off
asm void func_0202e908(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    mov r0, #0x0
    str r0, [sp, #0x0]
    ldr r0, [sp, #0x0]
    ldr r1, =data_020c31fc
    mov r2, #0x800
    bl func_0200bf64
    ldr r1, =data_020c2bf4
    mov r0, #0x0
    swpb r0, r0, [r1]
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
