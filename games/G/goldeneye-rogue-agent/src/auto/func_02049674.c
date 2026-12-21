#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020326a8();
extern void func_0206a534();
extern void func_0206e2f8();
extern char data_020bac4c[];
extern char data_020bac50[];
extern char data_020c3aac[];
// clang-format off
asm void func_02049674(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0xc
    ldr r1, =0x115
    mov r5, r0
    add r1, r5, r1
    mov r0, #0x1
    swpb r0, r0, [r1]
    mov r4, #0x0
    add r0, r5, #0x104
    bl func_020326a8
    add r0, r5, #0x100
    mov r1, r4
    strh r1, [r0, #0x56]
    str r1, [r5, #0xfc]
    str r1, [r5, #0x15c]
    str r1, [r5, #0x160]
    str r1, [r5, #0x164]
    str r1, [r5, #0x168]
    str r1, [r5, #0x1a0]
    bl func_0206e2f8
    cmp r0, #0x0
    movne r2, #0x1
    ldr r0, [r5, #0xf0]
    moveq r2, r4
    ands r0, r0, #0x8
    bne L_0204977c
    ldr r1, [r5, #0xf4]
    mov r0, #0xc
    mla r0, r2, r0, r1
    ldrsh r3, [r0, #0x34]
    ldr r1, [r5, #0x148]
    cmp r1, r3
    beq L_02049790
    ldr r2, [r5, #0x150]
    cmp r2, #0x0
    beq L_02049710
    ldrsh r0, [r0, #0x36]
    cmp r0, #0x0
    bne L_0204971c
L_02049710:
    str r3, [r5, #0x148]
    mov r4, #0x1
    b L_02049790
L_0204971c:
    ldr r0, [r2, #0x0]
    cmp r0, #0x0
    ble L_02049764
    sub r3, r3, r1
    cmp r3, r0
    movge r3, r0
    ldr r0, =data_020c3aac
    add r1, r5, #0x148
    ldr r0, [r0, #0x0]
    mov r4, #0x1
    cmp r0, #0x0
    ldreq r0, [r2, #0x0]
    subeq r0, r0, r3
    streq r0, [r2, #0x0]
    ldr r0, [r1, #0x0]
    add r0, r0, r3
    str r0, [r1, #0x0]
    b L_02049790
L_02049764:
    cmp r1, #0x0
    bgt L_02049790
    add sp, sp, #0xc
    mov r0, #0x0
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_0204977c:
    ldr r1, [r5, #0xf4]
    mov r0, #0xc
    mla r0, r2, r0, r1
    ldrsh r0, [r0, #0x34]
    str r0, [r5, #0x148]
L_02049790:
    cmp r4, #0x0
    beq L_02049800
    ldr r0, [r5, #0xf8]
    cmp r0, #0x6
    bne L_020497cc
    ldr r0, =data_020bac50
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x0]
    add r3, sp, #0x0
    add r1, r5, #0x3c
    ldmia r3, {r3}
    bl func_0206a534
    b L_02049800
L_020497cc:
    cmp r0, #0xe
    beq L_02049800
    cmp r0, #0xa
    beq L_02049800
    ldr r0, =data_020bac4c
    mov r1, #0x23000
    ldrh r0, [r0, #0x0]
    ldr r2, =0xffff3cb0
    str r1, [sp, #0x4]
    add r3, sp, #0x4
    add r1, r5, #0x3c
    ldmia r3, {r3}
    bl func_0206a534
L_02049800:
    mov r0, #0x0
    str r0, [r5, #0x144]
    mov r0, #0x1
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
