#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0204462c();
extern void func_0204463c();
extern void r2();
extern char data_020e47e8[];
extern char data_020e47ec[];
extern char data_020e47f4[];
// clang-format off
asm void func_02044788(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r0, =data_020e47e8
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {lr}
    bxeq lr
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov sp, r0
    bl func_0204462c
    ldr r1, =data_020e47ec
    ldr r0, =data_020e47e8
    ldr r1, [r1, #0x0]
    ldr r2, [r0, #0x0]
    ldr r0, =data_020e47f4
    blx r2
    bl func_0204463c
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
