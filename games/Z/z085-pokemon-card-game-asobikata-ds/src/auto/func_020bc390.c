#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020bc0c8();
extern void func_020bc0d8();
extern char data_020f2464[];
extern char data_020f2468[];
extern char data_020f2470[];
extern char data_020f2494[];
// clang-format off
asm void func_020bc390(void) {
    stmfd sp!, {r3, lr}
    ldr r0, =data_020f2464
    ldr r0, [r0, #0xc]
    cmp r0, #0x0
    ldmeqfd sp!, {r3, pc}
    mrs r2, cpsr
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov r1, sp
    mov sp, r0
    stmfd sp!, {r1, r2}
    bl func_020bc0c8
    ldr r0, =data_020f2494
    ldr r1, =data_020f2468
    ldr r1, [r1, #0x0]
    ldr ip, =data_020f2470
    ldr ip, [ip, #0x0]
    ldr lr, =0x20bc3e0
    bx ip
    bl func_020bc0d8
    ldmfd sp!, {r1, r2}
    mov sp, r1
    msr cpsr_fsxc, r2
    ldmfd sp!, {r3, pc}
}
// clang-format on
