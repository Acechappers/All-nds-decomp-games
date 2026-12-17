#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02009970();
extern void func_0200acf4();
extern void func_0200ad04();
extern void r2();
extern char data_020b9d40[];
extern char data_020b9d60[];
extern char data_020b9d70[];
extern char data_020b9d7c[];
extern char data_020b9d88[];
extern char data_020b9d94[];
extern char data_020b9db8[];
extern char data_020bf814[];
extern char data_020bf818[];
extern char data_020bf820[];
extern char data_020bf824[];
// clang-format off
asm void func_0200ae34(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    ldr r0, =data_020b9d40
    bl func_02009970
    mov r8, #0x0
    mov r6, #0x20
    mov r7, #0xa
    ldr r5, =data_020b9d60
    ldr r4, =data_020bf824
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
    ldr r1, =data_020bf820
    ldr r0, =data_020b9d70
    ldr r1, [r1, #0x38]
    bl func_02009970
    ldr r1, =data_020bf820
    ldr r0, =data_020b9d7c
    ldr r1, [r1, #0x3c]
    bl func_02009970
    ldr r1, =data_020bf820
    ldr r0, =data_020b9d88
    ldr r1, [r1, #0x40]
    bl func_02009970
    ldr r3, =data_020bf820
    ldr r0, =data_020b9d94
    ldr r1, [r3, #0x0]
    ldr r2, [r3, #0x68]
    ldr r3, [r3, #0x64]
    bl func_02009970
    ldr r0, =data_020b9db8
    bl func_02009970
    ldr r0, =data_020bf814
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, r8, lr}
    bxeq lr
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov sp, r0
    bl func_0200acf4
    ldr r1, =data_020bf818
    ldr r0, =data_020bf814
    ldr r1, [r1, #0x0]
    ldr r2, [r0, #0x0]
    ldr r0, =data_020bf820
    blx r2
    bl func_0200ad04
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
