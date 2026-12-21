#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020049a0();
extern void func_020326a8();
extern void func_0204aba0();
extern void func_02069bd8();
extern void func_02069c9c();
extern void func_02069dfc();
extern char data_020ba9bc[];
extern char data_020bac68[];
extern char data_020bac78[];
extern char data_020bac94[];
extern char data_020cf200[];
extern char data_020cf204[];
extern char data_020cf208[];
// clang-format off
asm void func_0204d60c(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r5, r0
    ldr r2, [r5, #0x144]
    mov r4, r1
    cmp r2, #0x1
    beq L_0204d63c
    cmp r2, #0x2
    beq L_0204d6a8
    cmp r2, #0x4
    beq L_0204d6f8
    b L_0204d780
L_0204d63c:
    add r2, r5, #0x160
    ldr r0, [r2, #0x0]
    ldr r1, =data_020ba9bc
    add r0, r0, r4
    str r0, [r2, #0x0]
    add r0, r5, #0x100
    ldrh r1, [r1, #0x0]
    ldrh r0, [r0, #0x54]
    sub r0, r1, r0
    cmp r0, #0x1
    ble L_0204d68c
    ldr r0, =0x115
    mov r2, #0x1
    add r1, r5, r0
    swpb r0, r2, [r1]
    add r0, r5, #0x104
    bl func_020326a8
    mov r0, #0x4
    str r0, [r5, #0x144]
    b L_0204d780
L_0204d68c:
    ldr r1, [r5, #0x160]
    ldr r0, =0xf4240
    cmp r1, r0
    strge r0, [r5, #0x160]
    movge r0, #0x2
    strge r0, [r5, #0x144]
    b L_0204d780
L_0204d6a8:
    ldr r1, =0xf4240
    ldr r2, =data_020ba9bc
    str r1, [r5, #0x160]
    add r1, r5, #0x100
    ldrh r2, [r2, #0x0]
    ldrh r1, [r1, #0x54]
    sub r1, r2, r1
    cmp r1, #0x1
    bgt L_0204d6d4
    bl func_0204aba0
    b L_0204d780
L_0204d6d4:
    ldr r0, =0x115
    mov r2, #0x1
    add r1, r5, r0
    swpb r0, r2, [r1]
    add r0, r5, #0x104
    bl func_020326a8
    mov r0, #0x4
    str r0, [r5, #0x144]
    b L_0204d780
L_0204d6f8:
    add r2, r5, #0x160
    ldr r0, [r2, #0x0]
    ldr r1, =data_020ba9bc
    sub r0, r0, r4
    str r0, [r2, #0x0]
    add r0, r5, #0x100
    ldrh r2, [r1, #0x0]
    ldrh r1, [r0, #0x54]
    sub r1, r2, r1
    cmp r1, #0x1
    movle r0, #0x1
    strle r0, [r5, #0x144]
    ble L_0204d780
    ldr r1, [r5, #0x160]
    cmp r1, #0x0
    bgt L_0204d780
    ldrh r0, [r0, #0x3e]
    ldr r1, =0xffff
    cmp r0, r1
    beq L_0204d75c
    bl func_02069dfc
    ldr r1, =0xffff
    add r0, r5, #0x100
    strh r1, [r0, #0x3e]
    strh r1, [r0, #0x3c]
L_0204d75c:
    ldr r0, =0x115
    mov r2, #0x1
    add r1, r5, r0
    swpb r0, r2, [r1]
    add r0, r5, #0x104
    bl func_020326a8
    mov r0, #0x0
    str r0, [r5, #0x160]
    str r0, [r5, #0x144]
L_0204d780:
    ldr r0, =data_020bac68
    ldr r1, [r5, #0x160]
    ldr r3, [r0, #0x0]
    ldr r0, =0xf4240
    mov r2, r1, asr r3
    mov r1, r0, asr r3
    mov r0, r2, lsl #0xc
    mov r1, r1, lsl #0xc
    bl func_020049a0
    ldr r2, =data_020cf204
    cmp r0, #0x0
    movlt r0, #0x0
    cmp r0, #0x1000
    ldr r3, [r2, #0x0]
    movgt r0, #0x1000
    ands r1, r3, #0x1
    bne L_0204d7e4
    ldr r1, =data_020bac94
    orr r3, r3, #0x1
    ldr ip, [r1, #0x0]
    ldr lr, =0x1fffe
    ldr r1, =data_020cf208
    mov ip, lr, asr ip
    str ip, [r1, #0x0]
    str r3, [r2, #0x0]
L_0204d7e4:
    ldr r1, =data_020bac94
    ldr r2, =data_020cf208
    ldr r1, [r1, #0x0]
    add r3, r5, #0x158
    mov r1, r4, asr r1
    ldr r4, [r2, #0x0]
    ldr r2, [r3, #0x0]
    mul r1, r4, r1
    mul r4, r1, r0
    mov r1, r4, asr #0xb
    add r1, r4, r1, lsr #0x14
    add r1, r2, r1, asr #0xc
    str r1, [r3, #0x0]
    ldr r2, =data_020cf200
    ldr r1, =data_020bac78
    ldr r4, [r2, #0x0]
    ldr r1, [r1, #0x0]
    add r2, r5, #0x100
    sub r1, r1, r4
    mul r3, r1, r0
    mov r0, r3, asr #0xb
    add r1, r3, r0, lsr #0x14
    ldrh r0, [r2, #0x3e]
    ldr r2, =0xffff
    add r1, r4, r1, asr #0xc
    cmp r0, r2
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    bl func_02069bd8
    adds r1, r5, #0x3c
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    add r0, r5, #0x100
    ldrh r0, [r0, #0x3e]
    bl func_02069c9c
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
