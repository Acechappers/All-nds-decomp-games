#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202e19c();
extern void func_0202e4b4();
extern void func_0202e908();
extern void func_0202ea04();
extern void func_0202f090();
extern void func_0202f4b8();
extern void func_020745c0();
extern char data_020bc83f[];
extern char data_020bca21[];
extern char data_020dd6b8[];
extern char data_020dd6c0[];
extern char data_020dd6c4[];
extern char data_020dd6cc[];
extern char data_020dd6d0[];
extern char data_020dd6e8[];
extern char data_020dd6ec[];
extern char data_020dd6f0[];
extern char data_020dd6fc[];
extern char data_020dd710[];
// clang-format off
asm void func_02081904(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x8
    cmp r1, #0x10000
    bne L_02081a14
    add r1, r0, #0x4
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldr r0, =data_020dd6b8
    mov r1, #0x0
    ldr r0, [r0, #0x0]
    bl func_0202f090
    mov r0, #0x0
    ldr r2, =data_020dd6b8
    mov r1, r0
    str r0, [r2, #0x0]
    bl func_0202ea04
    mov r1, #0x0
    ldr r0, =data_020dd710
    mov r2, #0x8
    ldr r3, =data_020dd6d0
    mov r4, #0x1
    str r2, [r0, #0x0]
    ldr r0, =data_020bca21
    mov r2, r1
    str r4, [r3, #0x0]
    mov r4, #0x10
    mov r3, r1
    str r4, [sp, #0x0]
    bl func_0202f4b8
    ldr r1, =data_020dd6b8
    cmp r0, #0x0
    str r0, [r1, #0x0]
    beq L_02081a08
    ldr r1, [r0, #0x0]
    add r5, r0, #0x4
    ldr r3, =data_020dd6f0
    ldr r2, =data_020dd6cc
    ldr r0, =data_020dd6ec
    add r4, r5, r1, lsl #0x2
    str r1, [r3, #0x0]
    str r5, [r2, #0x0]
    str r4, [r0, #0x0]
    cmp r1, #0x0
    mov r6, #0x0
    ble L_020819dc
L_020819b8:
    ldr r5, [r2, #0x0]
    ldr r4, [r0, #0x0]
    ldr r1, [r5, r6, lsl #0x2]
    add r1, r4, r1
    str r1, [r5, r6, lsl #0x2]
    ldr r1, [r3, #0x0]
    add r6, r6, #0x1
    cmp r6, r1
    blt L_020819b8
L_020819dc:
    ldr r3, =data_020dd6e8
    ldr r4, =data_020dd6c0
    mov r7, #0x0
    ldr r2, =data_020dd6fc
    mov r6, #0x18
    ldr r0, =data_020dd6c4
    mov r5, #0x8
    str r7, [r4, #0x0]
    str r1, [r3, #0x0]
    str r6, [r2, #0x0]
    str r5, [r0, #0x0]
L_02081a08:
    bl func_0202e908
    bl func_0202e19c
    b L_02081bac
L_02081a14:
    ldr r0, =0x10002
    cmp r1, r0
    bne L_02081a48
    ldr r0, =data_020dd6b8
    mov r1, #0x0
    ldr r0, [r0, #0x0]
    bl func_0202f090
    mov r0, #0x0
    ldr r2, =data_020dd6b8
    mov r1, r0
    str r0, [r2, #0x0]
    bl func_0202ea04
    b L_02081bac
L_02081a48:
    ldr r0, =0x10001
    cmp r1, r0
    bne L_02081b9c
    ldr r2, =data_020dd710
    mov r0, #0x0
    ldr r1, [r2, #0x0]
    add r1, r1, #0x1
    str r1, [r2, #0x0]
    bl func_0202ea04
    ldr r0, =data_020dd6e8
    ldr r1, [r0, #0x0]
    cmp r1, #0x0
    beq L_02081b0c
    ldr r0, =data_020dd710
    ldr r0, [r0, #0x0]
    and r0, r0, #0x7
    cmp r0, #0x7
    bne L_02081b0c
    ldr r1, =data_020dd6c4
    ldr r2, [r1, #0x0]
    cmp r2, #0x1f
    bge L_02081ab8
    ldr r0, =data_020dd6d0
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    addne r0, r2, #0x1
    strne r0, [r1, #0x0]
    bne L_02081af4
L_02081ab8:
    ldr r2, =data_020dd6c0
    ldr r1, =data_020dd6fc
    ldr r0, =data_020dd6e8
    ldr r5, [r2, #0x0]
    ldr r4, [r1, #0x0]
    ldr r3, [r0, #0x0]
    add r6, r5, #0x1
    add r5, r4, #0x1
    sub r4, r3, #0x1
    ldr r3, =data_020dd6d0
    mov r7, #0x0
    str r7, [r3, #0x0]
    str r6, [r2, #0x0]
    str r5, [r1, #0x0]
    str r4, [r0, #0x0]
L_02081af4:
    ldr r0, =data_020dd6fc
    ldr r1, [r0, #0x0]
    cmp r1, #0x20
    moveq r1, #0x0
    streq r1, [r0, #0x0]
    b L_02081b2c
L_02081b0c:
    ldr r0, =data_020dd6d0
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    bne L_02081b2c
    cmp r1, #0x0
    bne L_02081b2c
    ldr r0, =data_020bc83f
    bl func_020745c0
L_02081b2c:
    ldr r10, =data_020dd6c4
    mov r5, #0x0
    ldr r0, [r10, #0x0]
    cmp r0, #0x0
    ble L_02081bac
    ldr r6, =data_020dd6cc
    ldr r8, =data_020dd6c0
    ldr r7, =data_020dd6f0
    ldr r9, =data_020dd6fc
    mov r4, #0x7
L_02081b54:
    ldr r0, [r9, #0x0]
    ldr r2, [r8, #0x0]
    add r1, r0, r5
    ldr r0, [r7, #0x0]
    cmp r1, #0x20
    add r3, r2, r5
    subge r1, r1, #0x20
    cmp r3, r0
    bge L_02081b88
    ldr r2, [r6, #0x0]
    mov r0, r4
    ldr r2, [r2, r3, lsl #0x2]
    bl func_0202e4b4
L_02081b88:
    ldr r0, [r10, #0x0]
    add r5, r5, #0x1
    cmp r5, r0
    blt L_02081b54
    b L_02081bac
L_02081b9c:
    cmp r1, #0x4e
    ldreq r0, =data_020dd710
    moveq r1, #0x0
    streq r1, [r0, #0x0]
L_02081bac:
    mov r0, #0x0
    add sp, sp, #0x8
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
}
// clang-format on
