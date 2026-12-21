#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202410c();
extern void func_02024f38();
extern void func_02024f98();
extern void func_0202f0d0();
extern void func_020316a8();
extern void func_02031974();
extern void func_020319c4();
extern void func_02031d3c();
extern void func_02031e84();
extern void func_02032450();
extern void func_020324b4();
extern void func_02032518();
extern void func_02032a18();
extern void func_02032a38();
extern void func_02032af4();
extern void func_0206e2f8();
extern void r1();
extern char data_020ba5ac[];
extern char data_020ba5e8[];
extern char data_020be73c[];
extern char data_020be78c[];
extern char data_020be7ac[];
extern char data_020be7c4[];
extern char data_020c2b54[];
// clang-format off
asm void func_020a2724(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x8
    mov r8, r0
    mov r7, r1
    mov r4, r2
    bl func_0202410c
    ldr r0, =data_020be78c
    ldr r1, =data_020be73c
    str r0, [r8, #0x0]
    str r7, [r8, #0x4c]
    ldr r0, [r8, #0x4c]
    add r2, r8, #0x10
    cmp r0, #0x0
    strne r8, [r0, #0xc4]
    mov r0, #0x0
    str r1, [r8, #0x0]
    str r0, [r8, #0x80]
    str r0, [r8, #0x84]
    ldr r1, [r2, #0x0]
    ldr r0, =data_020be7ac
    orr r1, r1, #0x4
    str r1, [r2, #0x0]
    add r2, r8, #0x88
    swpb r1, r4, [r2]
    bl func_02032518
    cmp r0, #0x0
    beq L_020a27a0
    ldr r0, =data_020be7ac
    bl func_02032518
    mov r6, r0
    b L_020a27f4
L_020a27a0:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0d0
    movs r6, r0
    beq L_020a27f4
    ldr r1, =data_020be7ac
    bl func_020324b4
    ldr r0, =data_020ba5e8
    str r0, [r6, #0x0]
    bl func_0206e2f8
    cmp r0, #0x0
    beq L_020a27f4
    mov r0, r6
    bl func_02031e84
    mov r0, r6
    bl func_02031d3c
    add r1, r6, #0x1c
    ldrh r0, [r1, #0x0]
    orr r0, r0, #0x8
    strh r0, [r1, #0x0]
L_020a27f4:
    ldrh r0, [r6, #0x1c]
    ands r0, r0, #0x1
    bne L_020a29a8
    ldr r0, =data_020be7c4
    bl func_02032518
    cmp r0, #0x0
    beq L_020a2820
    ldr r0, =data_020be7c4
    bl func_02032518
    mov r4, r0
    b L_020a2844
L_020a2820:
    mov r0, #0x20
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0d0
    movs r4, r0
    beq L_020a2844
    ldr r1, =data_020be7c4
    bl func_02032450
    mov r4, r0
L_020a2844:
    ldrh r0, [r4, #0x1c]
    ands r0, r0, #0x1
    bne L_020a2998
    mov r0, #0xe4
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0d0
    movs r5, r0
    beq L_020a28a4
    bl func_0202410c
    ldr r0, =data_020ba5ac
    mov r2, #0x0
    str r0, [r5, #0x0]
    str r2, [r5, #0xa4]
    mov r1, #0x1000
    str r1, [r5, #0xd8]
    str r1, [r5, #0xdc]
    ldr r0, =0x1002
    str r1, [r5, #0xe0]
    str r0, [r5, #0x10]
    strh r2, [r5, #0xa8]
    strh r2, [r5, #0xae]
    ldrsh r0, [r5, #0xae]
    strh r0, [r5, #0xac]
L_020a28a4:
    str r5, [r8, #0x80]
    ldr r0, [r8, #0x80]
    mov r1, r6
    bl func_020319c4
    ldr r0, [r8, #0x80]
    bl func_02031974
    ldr r0, [r8, #0x80]
    mov r1, #0x0
    bl func_020316a8
    ldr r1, [r8, #0x80]
    mov r0, #0x1c
    add r3, r1, #0x10
    ldr r2, [r3, #0x0]
    mov r1, #0x4
    orr r2, r2, #0x100
    str r2, [r3, #0x0]
    mov r2, #0x0
    bl func_0202f0d0
    cmp r0, #0x0
    beq L_020a2908
    mov r3, #0x0
    str r3, [sp, #0x0]
    ldr r2, [r8, #0x80]
    mov r1, r4
    bl func_02032af4
L_020a2908:
    str r0, [r8, #0x84]
    ldrb r0, [r8, #0x88]
    ands r0, r0, #0x1
    ldreq r0, [r8, #0x84]
    moveq r1, #0x0
    streq r1, [r0, #0x18]
    beq L_020a2954
    ldr r0, [r8, #0x84]
    bl func_02032a18
    sub r1, r0, #0x1000
    ldr r0, [r8, #0x84]
    bl func_02032a38
    ldr r2, [r8, #0x84]
    ldr r0, =data_020c2b54
    ldr r1, [r2, #0x14]
    rsb r1, r1, #0x0
    str r1, [r2, #0x14]
    ldr r0, [r0, #0x0]
    bl func_02024f38
L_020a2954:
    ldr r0, [r8, #0x84]
    mov r5, #0x4
    add r1, r0, #0x10
    ldrb r0, [r1, #0x0]
    add r4, r8, #0x50
    add r3, r8, #0x5c
    bic r0, r0, #0x1
    swpb r0, r0, [r1]
    ldr r2, =data_020c2b54
    ldr r0, [r8, #0x84]
    add r1, r0, #0x11
    swpb r0, r5, [r1]
    str r4, [r7, #0xc8]
    str r3, [r7, #0xcc]
    ldr r0, [r2, #0x0]
    bl func_02024f98
    b L_020a29b8
L_020a2998:
    add sp, sp, #0x8
    mov r0, r8
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_020a29a8:
    add sp, sp, #0x8
    mov r0, r8
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_020a29b8:
    ldr r0, [r8, #0x80]
    cmp r0, #0x0
    beq L_020a29d0
    ldr r0, [r8, #0x84]
    cmp r0, #0x0
    bne L_020a29f8
L_020a29d0:
    cmp r8, #0x0
    beq L_020a29e8
    mov r0, r8
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
L_020a29e8:
    add sp, sp, #0x8
    mov r0, r8
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_020a29f8:
    mov r0, r8
    add sp, sp, #0x8
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
