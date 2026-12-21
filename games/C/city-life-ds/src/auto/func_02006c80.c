#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02006aa4();
extern void func_02006ab4();
extern char data_020e3e84[];
extern char data_020e3e88[];
extern char data_020e3e8c[];
extern char data_020e3eb0[];
// clang-format off
asm void func_02006c80(void) {
    stmfd sp!, {r3, lr}
    ldr r0, =data_020e3e84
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
    bl func_02006aa4
    ldr r0, =data_020e3eb0
    ldr r1, =data_020e3e88
    ldr r1, [r1, #0x0]
    ldr ip, =data_020e3e8c
    ldr ip, [ip, #0x0]
    ldr lr, =0x2006CD0
    bx ip
    bl func_02006ab4
    ldmfd sp!, {r1, r2}
    mov sp, r1
    msr cpsr_fsxc, r2
    ldmfd sp!, {r3, pc}
}
// clang-format on
