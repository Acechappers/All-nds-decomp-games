#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02001394();
extern void func_0206a534();
extern void func_02072da0();
extern void func_020742c8();
extern void func_020986d8();
extern void func_020987c4();
extern void func_020ada44();
extern char data_020b59bc[];
extern char data_020bc2f0[];
extern char data_020bc2f4[];
extern char data_020bc304[];
extern char data_020bc754[];
extern char data_020bc99b[];
extern char data_020bc9a1[];
extern char data_020bc9b1[];
extern char data_020dd6a4[];
extern char data_020dd6ac[];
extern char data_020dd6b0[];
extern char data_020dd6c8[];
extern char data_020dd714[];
extern char data_020dd908[];
// clang-format off
asm void func_0207d93c(void) {
    stmfd sp!, {r0, r1, r2, r3}
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x34
    ldr r3, [sp, #0x5c]
    mov r10, r0
    cmp r3, #0x10000
    ldreq r1, =data_020bc2f0
    mvneq r2, #0x0
    ldreq r0, =data_020bc304
    streq r2, [r1, #0x0]
    streq r2, [r0, #0x0]
    cmp r3, #0x0
    beq L_0207dde8
    sub r0, r3, #0x10000
    cmp r0, #0x1
    bhi L_0207dbe0
    bl func_020987c4
    ldr r5, =data_020bc99b
    mov r11, r0
    cmp r5, #0x0
    moveq r8, #0x0
    beq L_0207da08
    ldr r1, =data_020bc754
    mov r0, #0x0
    add r1, r1, #0x200
    ldrsb r1, [r1, #0x47]
    mov r6, r0
    cmp r1, #0x0
    beq L_0207d9f0
    ldr r4, =data_020b59bc
    mov r2, #0x1f
L_0207d9b8:
    mul r1, r0, r2
    ldrsb r3, [r5, #0x0]
    mov r0, r1
    cmp r3, #0x0
    blt L_0207d9d8
    cmp r3, #0x80
    bge L_0207d9d8
    ldrb r3, [r4, r3]
L_0207d9d8:
    ldrsb r1, [r5, #0x1]!
    and r3, r3, #0xff
    add r0, r0, r3
    cmp r1, #0x0
    add r6, r6, #0x1
    bne L_0207d9b8
L_0207d9f0:
    ldr r1, =0x80000001
    ldr r3, =0xffffffff
    umull r1, r8, r0, r1
    mov r8, r8, lsr #0x1f
    umull r1, r2, r3, r8
    sub r8, r0, r1
L_0207da08:
    mov r9, #0x0
    ldr r6, =data_020dd908
    ldr r4, =data_020dd714
    str r9, [sp, #0x0]
    str r9, [sp, #0x4]
    str r9, [sp, #0x8]
    str r9, [sp, #0xc]
    str r9, [sp, #0x14]
    str r9, [sp, #0x18]
    mov r5, #0xff
    str r9, [sp, #0x10]
    mov r7, #0x1
L_0207da38:
    mov r0, r7, lsl r9
    ands r0, r11, r0
    beq L_0207db58
    ldr r0, =data_020bc2f0
    ldr r0, [r0, #0x0]
    cmp r0, r9
    bne L_0207dad4
    ldrb r2, [r10, #0x4]
    ldr r0, [r10, #0xc]
    ldr ip, [sp, #0x0]
    cmp r2, #0x0
    ble L_0207da88
    add r3, r8, r9
L_0207da6c:
    ldr r1, [r0, #0x0]
    cmp r1, r3
    beq L_0207da8c
    add r0, r0, #0x14
    add ip, ip, #0x1
    cmp ip, r2
    blt L_0207da6c
L_0207da88:
    ldr r0, [sp, #0x4]
L_0207da8c:
    cmp r0, #0x0
    beq L_0207dbd4
    ldrb r1, [r0, #0x13]
    cmp r1, #0x1
    beq L_0207dbd4
    add r2, r0, #0x13
    swpb r1, r7, [r2]
    mov r1, #0xc
    ldr ip, [r4, #0x0]
    ldrh r2, [r0, #0x10]
    ldrb r3, [r0, #0x13]
    add r0, ip, r2, lsl #0x3
    ldrb r2, [r0, #0x7]
    mla r0, r2, r1, r6
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
    b L_0207dbd4
L_0207dad4:
    ldrb r2, [r10, #0x4]
    ldr r0, [r10, #0xc]
    ldr ip, [sp, #0x8]
    cmp r2, #0x0
    ble L_0207db08
    add r3, r8, r9
L_0207daec:
    ldr r1, [r0, #0x0]
    cmp r1, r3
    beq L_0207db0c
    add r0, r0, #0x14
    add ip, ip, #0x1
    cmp ip, r2
    blt L_0207daec
L_0207db08:
    ldr r0, [sp, #0xc]
L_0207db0c:
    cmp r0, #0x0
    beq L_0207dbd4
    ldrb r1, [r0, #0x13]
    cmp r1, #0x0
    beq L_0207dbd4
    ldr r1, [sp, #0x10]
    add r2, r0, #0x13
    swpb r1, r1, [r2]
    ldrh r2, [r0, #0x10]
    ldr ip, [r4, #0x0]
    ldrb r3, [r0, #0x13]
    add r0, ip, r2, lsl #0x3
    ldrb r2, [r0, #0x7]
    mov r1, #0xc
    mla r0, r2, r1, r6
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
    b L_0207dbd4
L_0207db58:
    ldrb r2, [r10, #0x4]
    ldr r0, [r10, #0xc]
    ldr ip, [sp, #0x14]
    cmp r2, #0x0
    ble L_0207db8c
    add r3, r8, r9
L_0207db70:
    ldr r1, [r0, #0x0]
    cmp r1, r3
    beq L_0207db90
    add r0, r0, #0x14
    add ip, ip, #0x1
    cmp ip, r2
    blt L_0207db70
L_0207db8c:
    ldr r0, [sp, #0x18]
L_0207db90:
    cmp r0, #0x0
    beq L_0207dbd4
    ldrb r1, [r0, #0x13]
    cmp r1, #0xff
    beq L_0207dbd4
    add r2, r0, #0x13
    swpb r1, r5, [r2]
    mov r1, #0xc
    ldr ip, [r4, #0x0]
    ldrh r2, [r0, #0x10]
    ldrb r3, [r0, #0x13]
    add r0, ip, r2, lsl #0x3
    ldrb r2, [r0, #0x7]
    mla r0, r2, r1, r6
    add r2, r0, #0x5
    swpb r1, r3, [r2]
    bl func_02072da0
L_0207dbd4:
    add r9, r9, #0x1
    cmp r9, #0x4
    ble L_0207da38
L_0207dbe0:
    add r0, sp, #0x5c
    ldrb r0, [r0, #0x0]
    cmp r0, #0x46
    bne L_0207dc40
    add r0, sp, #0x5c
    ldrb r2, [r0, #0x1]
    ldr r1, =data_020bc304
    ldr r0, =data_020bc2f0
    sub r2, r2, #0x30
    ldr r3, [r1, #0x0]
    str r2, [r0, #0x0]
    str r2, [r1, #0x0]
    cmp r3, r2
    beq L_0207dde8
    ldr r0, =data_020dd6b0
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x1c]
    add r3, sp, #0x1c
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a534
    b L_0207dde8
L_0207dc40:
    ldr r1, [sp, #0x5c]
    ldr r0, =0x444c
    cmp r1, r0
    bne L_0207dd58
    ldr r1, =data_020bc2f0
    mvn r0, #0x0
    ldr r1, [r1, #0x0]
    cmp r1, r0
    beq L_0207dc80
    bl func_020987c4
    ldr r1, =data_020bc2f0
    mov r2, #0x1
    ldr r1, [r1, #0x0]
    mov r1, r2, lsl r1
    ands r0, r1, r0
    bne L_0207dca8
L_0207dc80:
    ldr r0, =data_020dd6ac
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x2c]
    add r3, sp, #0x2c
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a534
    b L_0207dde8
L_0207dca8:
    ldr r0, =data_020dd6b0
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x28]
    add r3, sp, #0x28
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a534
    ldr r0, =data_020bc2f0
    ldr r0, [r0, #0x0]
    bl func_02001394
    cmp r0, #0x0
    bne L_0207dcf8
    ldr r0, =data_020bc2f0
    ldr r0, [r0, #0x0]
    bl func_020986d8
    ldr r0, =data_020bc9a1
    bl func_020742c8
    b L_0207dde8
L_0207dcf8:
    ldr r0, =data_020bc2f0
    ldr r2, =data_020bc304
    ldr r5, [r0, #0x0]
    ldr r3, =data_020dd6a4
    mov r4, #0x0
    mov r0, #0x7
    mov r1, #0x2
    str r5, [r2, #0x0]
    swpb r2, r4, [r3]
    bl func_020ada44
    ldr r0, =data_020bc2f4
    mov r3, #0x3
    ldr r1, [r0, #0x0]
    mov r2, #0x4
    str r3, [r1, #0x4]
    ldr r1, [r0, #0x0]
    mov r3, #0xf
    str r2, [r1, #0x8]
    ldr r2, [r0, #0x0]
    ldr r1, =0xfa92c0e8
    ldr r0, =data_020dd6c8
    str r3, [r2, #0x10]
    str r1, [r0, #0x0]
    b L_0207dde8
L_0207dd58:
    ldr r0, =0x4544
    cmp r1, r0
    bne L_0207dde8
    ldr r1, =data_020bc2f0
    mvn r0, #0x0
    ldr r1, [r1, #0x0]
    cmp r1, r0
    beq L_0207dd94
    bl func_020987c4
    ldr r1, =data_020bc2f0
    mov r2, #0x1
    ldr r1, [r1, #0x0]
    mov r1, r2, lsl r1
    ands r0, r1, r0
    bne L_0207ddbc
L_0207dd94:
    ldr r0, =data_020dd6ac
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x24]
    add r3, sp, #0x24
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a534
    b L_0207dde8
L_0207ddbc:
    ldr r0, =data_020dd6b0
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x20]
    add r3, sp, #0x20
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a534
    ldr r0, =data_020bc9b1
    bl func_020742c8
L_0207dde8:
    mov r0, #0x1
    add sp, sp, #0x34
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    add sp, sp, #0x10
    bx lr
}
// clang-format on
