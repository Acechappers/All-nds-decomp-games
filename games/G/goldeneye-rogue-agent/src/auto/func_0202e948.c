#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200793c();
extern void func_0200799c();
extern void func_02008010();
extern void func_02008078();
extern void func_0200bf64();
extern char data_020b5d84[];
extern char data_020b5f84[];
extern char data_020c2bf0[];
extern char data_020c2bf4[];
extern char data_020c2bfc[];
extern char data_020c31fc[];
// clang-format off
asm void func_0202e948(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0xc
    ldr r3, =0x4000014
    mov r1, #0x0
    ldr r0, =data_020b5f84
    mov r2, #0x2000
    str r1, [r3, #0x0]
    bl func_0200799c
    ldr r0, =data_020b5d84
    mov r1, #0x0
    mov r2, #0x200
    bl func_02008078
    ldr r0, =data_020b5f84
    mov r1, #0x0
    mov r2, #0x2000
    bl func_0200793c
    ldr r0, =data_020b5d84
    mov r1, #0x0
    mov r2, #0x200
    bl func_02008010
    mov r0, #0x0
    str r0, [sp, #0x0]
    ldr r0, [sp, #0x0]
    ldr r1, =data_020c31fc
    mov r2, #0x800
    bl func_0200bf64
    mov r1, #0x0
    str r1, [sp, #0x4]
    ldr r2, =data_020c2bf4
    ldr r0, [sp, #0x4]
    swpb r1, r1, [r2]
    ldr r1, =data_020c2bfc
    mov r2, #0x600
    bl func_0200bf64
    mov r0, #0x0
    ldr r1, =data_020c2bf0
    swpb r0, r0, [r1]
    add sp, sp, #0xc
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
