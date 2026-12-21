#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02014974();
extern void func_02024e40();
extern void func_0202c268();
extern void func_0202e334();
extern void func_0206e2f8();
extern char data_020bc300[];
extern char data_020bc374[];
extern char data_020bc3a8[];
extern char data_020bc837[];
extern char data_020bc9de[];
extern char data_020bc9e8[];
extern char data_020bc9f1[];
extern char data_020bc9f3[];
extern char data_020bc9f4[];
extern char data_020bc9f9[];
extern char data_020c2b54[];
// clang-format off
asm void func_0207e6f4(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x3c
    ldr r0, =data_020bc3a8
    ldrb r4, [r0, #0x12]
    cmp r4, #0x64
    bhs L_0207e72c
    cmp r4, #0x0
    beq L_0207e72c
    ldr r3, =data_020bc837
    mov r0, #0xf
    mov r1, #0x1
    mov r2, #0x6
    str r4, [sp, #0x0]
    bl func_0202e334
L_0207e72c:
    ldr r0, =data_020c2b54
    add r2, sp, #0x8
    ldr r0, [r0, #0x0]
    add r1, sp, #0x10
    str r2, [sp, #0x0]
    str r1, [sp, #0x4]
    ldr r1, [r0, #0x14c]
    add r2, sp, #0xc
    mov r3, #0x0
    bl func_02024e40
    cmp r0, #0x0
    beq L_0207e7a4
    ldr r0, [sp, #0x10]
    cmp r0, #0x0
    beq L_0207e780
    ldr r2, [sp, #0xc]
    ldr r3, [sp, #0x8]
    ldr r1, =data_020bc9de
    add r0, sp, #0x1e
    bl func_02014974
    b L_0207e790
L_0207e780:
    ldr r2, [sp, #0xc]
    ldr r1, =data_020bc9e8
    add r0, sp, #0x1e
    bl func_02014974
L_0207e790:
    add r3, sp, #0x1e
    mov r0, #0x1
    mov r1, #0x16
    mov r2, #0x6
    bl func_0202e334
L_0207e7a4:
    ldr r0, =data_020c2b54
    add r2, sp, #0x8
    ldr r0, [r0, #0x0]
    add r1, sp, #0x10
    str r2, [sp, #0x0]
    str r1, [sp, #0x4]
    ldr r1, [r0, #0x174]
    add r2, sp, #0xc
    mov r3, #0x0
    bl func_02024e40
    cmp r0, #0x0
    beq L_0207e81c
    ldr r0, [sp, #0x10]
    cmp r0, #0x0
    beq L_0207e7f8
    ldr r2, [sp, #0xc]
    ldr r3, [sp, #0x8]
    ldr r1, =data_020bc9de
    add r0, sp, #0x1e
    bl func_02014974
    b L_0207e808
L_0207e7f8:
    ldr r2, [sp, #0xc]
    ldr r1, =data_020bc9e8
    add r0, sp, #0x1e
    bl func_02014974
L_0207e808:
    add r3, sp, #0x1e
    mov r0, #0x18
    mov r1, #0x16
    mov r2, #0x6
    bl func_0202e334
L_0207e81c:
    ldr r0, =data_020c2b54
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    addeq sp, sp, #0x3c
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    bl func_0206e2f8
    cmp r0, #0x0
    addeq sp, sp, #0x3c
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    ldr r6, =data_020bc300
    ldr r0, =data_020bc374
    add r4, sp, #0x28
    ldmia r0, {r0, r1, r2, r3}
    stmia r4, {r0, r1, r2, r3}
    ldrb r2, [r6, #0x0]
    add r3, sp, #0x1a
    ldr r0, =data_020c2b54
    ldrb r9, [r6, #0x1]
    swpb r2, r2, [r3]
    add r4, sp, #0x1b
    ldrb r8, [r6, #0x2]
    ldrb r7, [r6, #0x3]
    swpb r2, r9, [r4]
    add r5, sp, #0x1c
    swpb r2, r8, [r5]
    add r6, sp, #0x1d
    swpb r2, r7, [r6]
    ldr r0, [r0, #0x0]
    add r1, sp, #0x14
    bl func_0202c268
    ldr r11, =data_020bc9f3
    ldr r8, =data_020bc9f1
    add r9, sp, #0x1a
    mov r10, #0x0
    add r7, sp, #0x28
    mov r6, #0x1
    mov r4, #0x7
    mov r5, #0x4
L_0207e8bc:
    ldrb r0, [sp, #0x17]
    cmp r0, r10
    bne L_0207e8fc
    ldrb r0, [sp, #0x14]
    mov r1, r6
    mov r2, r5
    ands r0, r0, #0x2
    ldrsb r0, [r9, #0x0]
    movne r3, r8
    moveq r3, r11
    str r0, [sp, #0x0]
    str r3, [sp, #0x4]
    ldr r0, [r7, r10, lsl #0x2]
    ldr r3, =data_020bc9f4
    bl func_0202e334
    b L_0207e918
L_0207e8fc:
    ldrsb r0, [r9, #0x0]
    ldr r3, =data_020bc9f9
    mov r1, r6
    str r0, [sp, #0x0]
    ldr r0, [r7, r10, lsl #0x2]
    mov r2, r4
    bl func_0202e334
L_0207e918:
    add r10, r10, #0x1
    cmp r10, #0x4
    add r9, r9, #0x1
    blt L_0207e8bc
    add sp, sp, #0x3c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
