#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02016e24();
extern void func_0206a534();
extern void func_0206daec();
extern void func_0206de80();
extern void func_0206e978();
extern void func_0206ea9c();
extern void func_0206ebc0();
extern void func_0206f30c();
extern void func_0206f438();
extern char data_020bc320[];
extern char data_020bc394[];
extern char data_020bc3c0[];
extern char data_020bc488[];
extern char data_020dd6ac[];
extern char data_020dd6b0[];
// clang-format off
asm void func_0207d09c(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    cmp r1, #0x10000
    bne L_0207d0d0
    ldr r1, =data_020bc320
    ldr r0, =data_020bc488
    ldrb r3, [r1, #0x5]
    ldrb r2, [r1, #0x6]
    ldrb r1, [r1, #0x7]
    str r3, [r0, #0x8]
    str r2, [r0, #0x14]
    str r1, [r0, #0x20]
    b L_0207d28c
L_0207d0d0:
    ldr r2, =0x4e44
    cmp r1, r2
    bgt L_0207d10c
    ldr r0, =0x4e43
    cmp r1, r0
    blt L_0207d0fc
    cmp r1, r0
    beq L_0207d28c
    cmp r1, r2
    beq L_0207d220
    b L_0207d28c
L_0207d0fc:
    ldr r0, =0x4b2b
    cmp r1, r0
    beq L_0207d194
    b L_0207d28c
L_0207d10c:
    ldr r0, =0x522b
    cmp r1, r0
    bgt L_0207d124
    cmp r1, r0
    beq L_0207d134
    b L_0207d28c
L_0207d124:
    ldr r0, =0x542b
    cmp r1, r0
    beq L_0207d164
    b L_0207d28c
L_0207d134:
    ldr r0, =data_020bc488
    ldr r1, [r0, #0x8]
    adds r1, r1, #0x1
    ldrmi r0, [r0, #0x4]
    submi r1, r0, #0x1
    ldr r0, =data_020bc488
    ldr r0, [r0, #0x4]
    cmp r1, r0
    ldr r0, =data_020bc488
    movge r1, #0x0
    str r1, [r0, #0x8]
    b L_0207d28c
L_0207d164:
    ldr r0, =data_020bc488
    ldr r1, [r0, #0x14]
    adds r1, r1, #0x1
    ldrmi r0, [r0, #0x10]
    submi r1, r0, #0x1
    ldr r0, =data_020bc488
    ldr r0, [r0, #0x10]
    cmp r1, r0
    ldr r0, =data_020bc488
    movge r1, #0x0
    str r1, [r0, #0x14]
    b L_0207d28c
L_0207d194:
    ldr r0, =data_020bc488
    ldr r0, [r0, #0x8]
    cmp r0, #0x2
    bne L_0207d1cc
    ldr r0, =data_020dd6ac
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x0]
    add r3, sp, #0x0
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a534
    b L_0207d28c
L_0207d1cc:
    ldr r0, =data_020dd6b0
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x4]
    add r3, sp, #0x4
    mov r1, #0x0
    ldmia r3, {r3}
    bl func_0206a534
    ldr r0, =data_020bc488
    ldr r1, [r0, #0x20]
    adds r1, r1, #0x1
    ldrmi r0, [r0, #0x1c]
    submi r1, r0, #0x1
    ldr r0, =data_020bc488
    ldr r0, [r0, #0x1c]
    cmp r1, r0
    ldr r0, =data_020bc488
    movge r1, #0x0
    str r1, [r0, #0x20]
    b L_0207d28c
L_0207d220:
    ldr r2, =data_020bc488
    ldr r3, =data_020bc320
    ldr r0, [r2, #0x8]
    add r1, r3, #0x5
    swpb r0, r0, [r1]
    ldr r1, [r2, #0x14]
    ldrb r0, [r3, #0x5]
    ldr r4, [r2, #0x20]
    add r2, r3, #0x6
    add r3, r3, #0x7
    swpb r1, r1, [r2]
    swpb r1, r4, [r3]
    bl func_0206ebc0
    ldr r0, =data_020bc488
    ldr r1, =data_020bc394
    ldr r0, [r0, #0x14]
    ldr r0, [r1, r0, lsl #0x2]
    bl func_02016e24
    and r0, r0, #0xff
    bl func_0206ea9c
    ldr r0, =data_020bc488
    ldr r1, =data_020bc3c0
    ldr r0, [r0, #0x20]
    ldr r0, [r1, r0, lsl #0x2]
    bl func_02016e24
    and r0, r0, #0xff
    bl func_0206e978
L_0207d28c:
    bl func_0206de80
    ldr r4, =0xffff
    mov r7, r0
    cmp r7, r4
    beq L_0207d2d0
    mov r6, #0xff
    mov r5, #0x0
L_0207d2a8:
    mov r0, r7
    mov r1, r6
    bl func_0206f30c
    mov r0, r7
    mov r1, r5
    bl func_0206f438
    bl func_0206de80
    mov r7, r0
    cmp r7, r4
    bne L_0207d2a8
L_0207d2d0:
    bl func_0206daec
    mov r0, #0x1
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
