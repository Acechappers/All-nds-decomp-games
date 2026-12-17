#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02089280();
extern void func_02089290();
extern char data_021800a8[];
extern char data_021800ac[];
extern char data_021800b0[];
extern char data_021800d4[];
// clang-format off
asm void func_0208953c(void) {
    stmfd sp!, {r3, lr}
    ldr r0, =data_021800a8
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
    bl func_02089280
    ldr r0, =data_021800d4
    ldr r1, =data_021800ac
    ldr r1, [r1, #0x0]
    ldr ip, =data_021800b0
    ldr ip, [ip, #0x0]
    ldr lr, =0x208958C
    bx ip
    bl func_02089290
    ldmfd sp!, {r1, r2}
    mov sp, r1
    msr cpsr_fsxc, r2
    ldmfd sp!, {r3, pc}
}
// clang-format on
