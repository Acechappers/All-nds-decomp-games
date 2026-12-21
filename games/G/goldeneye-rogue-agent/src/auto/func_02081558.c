#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02069aa4();
extern void func_0206a534();
extern void func_0206e2f8();
extern void func_020742c8();
extern void func_02075260();
extern void func_020a2f5c();
extern void func_020adcb0();
extern char data_020bc2e8[];
extern char data_020bc2f4[];
extern char data_020bc2fc[];
extern char data_020bc3a8[];
extern char data_020bca01[];
extern char data_020bca12[];
extern char data_020dd6ac[];
// clang-format off
asm void func_02081558(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x8
    mov r4, r0
    cmp r1, #0x10000
    beq L_02081674
    ldr r0, =0x5451
    cmp r1, r0
    beq L_02081674
    ldr r0, =0x5352
    cmp r1, r0
    bne L_020815e0
    bl func_0206e2f8
    cmp r0, #0x0
    bne L_020815b8
    ldr r1, [r4, #0x0]
    ldr r0, =0x403c3098
    cmp r1, r0
    bne L_020815ac
    ldr r0, =data_020bca01
    bl func_020742c8
    b L_02081674
L_020815ac:
    ldr r0, =data_020bca12
    bl func_020742c8
    b L_02081674
L_020815b8:
    ldr r0, =data_020dd6ac
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x0]
    add r3, sp, #0x0
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a534
    b L_02081674
L_020815e0:
    ldr r0, =0x4e43
    cmp r1, r0
    bne L_02081674
    mov r0, #0x0
    bl func_020a2f5c
    bl func_02069aa4
    ldr r0, =data_020bc2e8
    ldr r1, =data_020bc3a8
    ldrsb r0, [r0, #0x0]
    add r1, r1, #0x17
    mov r2, #0x0
    cmp r0, #0x0
    swpb r0, r2, [r1]
    beq L_02081674
    ldr r0, =data_020bc2f4
    ldr r0, [r0, #0x0]
    ldr r0, [r0, #-0x2c]
    bl func_02075260
    ldr r2, =data_020bc2f4
    mov r3, #0x4
    ldr r0, [r2, #0x0]
    mov r1, #0x3
    str r3, [r0, #0x4]
    ldr r3, [r2, #0x0]
    ldr r0, =0x118d7
    str r1, [r3, #0x8]
    ldr r2, [r2, #0x0]
    ldr r2, [r2, #0x0]
    ldr r2, [r2, #0x0]
    cmp r2, r0
    bne L_02081668
    mov r0, #0x9
    bl func_020adcb0
    b L_02081674
L_02081668:
    mov r0, #0x9
    mov r1, #0x2
    bl func_020adcb0
L_02081674:
    ldr r1, =data_020bc2fc
    mov r0, #0x1
    str r0, [r1, #0x0]
    add sp, sp, #0x8
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
