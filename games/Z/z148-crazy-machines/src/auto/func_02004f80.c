#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02004cb8();
extern void func_02004cc8();
extern char data_02105a64[];
extern char data_02105a68[];
extern char data_02105a70[];
extern char data_02105a94[];
// clang-format off
asm void func_02004f80(void) {
    stmfd sp!, {r3, lr}
    ldr r0, =data_02105a64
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
    bl func_02004cb8
    ldr r0, =data_02105a94
    ldr r1, =data_02105a68
    ldr r1, [r1, #0x0]
    ldr ip, =data_02105a70
    ldr ip, [ip, #0x0]
    ldr lr, =0x2004fd0
    bx ip
    bl func_02004cc8
    ldmfd sp!, {r1, r2}
    mov sp, r1
    msr cpsr_fsxc, r2
    ldmfd sp!, {r3, pc}
}
// clang-format on
