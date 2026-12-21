#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200791c();
extern void func_0200792c();
extern void r2();
extern char data_02150ffc[];
extern char data_02151000[];
extern char data_02151008[];
// clang-format off
asm void func_02007a78(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r0, =data_02150ffc
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {lr}
    bxeq lr
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov sp, r0
    bl func_0200791c
    ldr r1, =data_02151000
    ldr r0, =data_02150ffc
    ldr r1, [r1, #0x0]
    ldr r2, [r0, #0x0]
    ldr r0, =data_02151008
    blx r2
    bl func_0200792c
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
