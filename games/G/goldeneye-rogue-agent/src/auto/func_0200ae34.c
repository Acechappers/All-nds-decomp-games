#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02009970();
extern void func_0200acf4();
extern void func_0200ad04();
extern void r2();
extern char data_020b9800[];
extern char data_020b9820[];
extern char data_020b9830[];
extern char data_020b983c[];
extern char data_020b9848[];
extern char data_020b9854[];
extern char data_020b9878[];
extern char data_020bf334[];
extern char data_020bf338[];
extern char data_020bf340[];
extern char data_020bf344[];
// clang-format off
asm void func_0200ae34(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    ldr r0, =data_020b9800
    bl func_02009970
    mov r8, #0x0
    mov r6, #0x20
    mov r7, #0xa
    ldr r5, =data_020b9820
    ldr r4, =data_020bf344
    b L_0200ae7c
L_0200ae58:
    and r0, r8, #0x3
    cmp r0, #0x3
    moveq r3, r7
    ldr r2, [r4, r8, lsl #0x2]
    movne r3, r6
    mov r0, r5
    mov r1, r8
    bl func_02009970
    add r8, r8, #0x1
L_0200ae7c:
    cmp r8, #0xd
    blt L_0200ae58
    ldr r1, =data_020bf340
    ldr r0, =data_020b9830
    ldr r1, [r1, #0x38]
    bl func_02009970
    ldr r1, =data_020bf340
    ldr r0, =data_020b983c
    ldr r1, [r1, #0x3c]
    bl func_02009970
    ldr r1, =data_020bf340
    ldr r0, =data_020b9848
    ldr r1, [r1, #0x40]
    bl func_02009970
    ldr r3, =data_020bf340
    ldr r0, =data_020b9854
    ldr r1, [r3, #0x0]
    ldr r2, [r3, #0x68]
    ldr r3, [r3, #0x64]
    bl func_02009970
    ldr r0, =data_020b9878
    bl func_02009970
    ldr r0, =data_020bf334
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov sp, r0
    bl func_0200acf4
    ldr r1, =data_020bf338
    ldr r0, =data_020bf334
    ldr r1, [r1, #0x0]
    ldr r2, [r0, #0x0]
    ldr r0, =data_020bf340
    blx r2
    bl func_0200ad04
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
