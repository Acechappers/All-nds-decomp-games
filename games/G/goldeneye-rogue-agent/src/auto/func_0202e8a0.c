#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200bf64();
extern char data_020c2bf0[];
extern char data_020c2bf4[];
extern char data_020c2bfc[];
extern char data_020c31fc[];
// clang-format off
asm void func_0202e8a0(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0xc
    mov r0, #0x0
    str r0, [sp, #0x0]
    ldr r0, [sp, #0x0]
    ldr r1, =data_020c31fc
    mov r2, #0x800
    bl func_0200bf64
    mov r3, #0x0
    str r3, [sp, #0x4]
    ldr ip, =data_020c2bf4
    ldr r0, [sp, #0x4]
    ldr r1, =data_020c2bfc
    mov r2, #0x600
    swpb r3, r3, [ip]
    bl func_0200bf64
    ldr r1, =data_020c2bf0
    mov r0, #0x0
    swpb r0, r0, [r1]
    add sp, sp, #0xc
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
