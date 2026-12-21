#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020568d0();
extern void func_020568e0();
extern char data_020e82e0[];
extern char data_020e82e4[];
extern char data_020e82e8[];
extern char data_020e830c[];
// clang-format off
asm void func_02056aac(void) {
    stmfd sp!, {r3, lr}
    ldr r0, =data_020e82e0
    ldr r0, [r0, #0x8]
    cmp r0, #0x0
    ldmeqfd sp!, {r3, pc}
    mrs r2, cpsr
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov r1, sp
    mov sp, r0
    stmfd sp!, {r1, r2}
    bl func_020568d0
    ldr r0, =data_020e830c
    ldr r1, =data_020e82e4
    ldr r1, [r1, #0x0]
    ldr ip, =data_020e82e8
    ldr ip, [ip, #0x0]
    ldr lr, =0x2056afc
    bx ip
    bl func_020568e0
    ldmfd sp!, {r1, r2}
    mov sp, r1
    msr cpsr_fsxc, r2
    ldmfd sp!, {r3, pc}
}
// clang-format on
