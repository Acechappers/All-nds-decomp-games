#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200c070();
extern void func_02093310();
extern void func_020938b8();
extern void func_02093b28();
extern void func_0209421c();
extern void func_02094450();
extern void func_020947d0();
extern char data_020db77c[];
extern char data_020db784[];
extern char data_020db7ac[];
extern char data_020db868[];
extern char func_0206e154[];
// clang-format off
asm void func_0206df48(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r0, =data_020db784
    mov r1, #0x0
    mov r2, #0x8
    bl func_0200c070
    ldr r0, =data_020db868
    mov r1, #0x0
    mov r2, #0x60
    bl func_0200c070
    ldr r0, =data_020db7ac
    mov r1, #0x0
    mov r2, #0x30
    bl func_0200c070
    ldr r1, =data_020db868
    mov r3, #0x0
    mov r2, #0xff
L_0206df8c:
    add r3, r3, #0x1
    swpb r0, r2, [r1]
    cmp r3, #0x8
    add r1, r1, #0xc
    blt L_0206df8c
    ldr r1, =data_020db784
    swpb r0, r2, [r1]
    bl func_0209421c
    cmp r0, #0x0
    bne L_0206dfe0
    bl func_02093b28
    cmp r0, #0x0
    moveq r0, #0x0
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    mov r0, #0x1
    bl func_02093310
    cmp r0, #0x0
    moveq r0, #0x0
    ldmeqfd sp!, {r4, lr}
    bxeq lr
L_0206dfe0:
    mov r0, r4
    mov r1, #0x1e0
    mov r2, #0x36
    mov r3, #0x0
    bl func_02094450
    ldr r0, =0x400042
    bl func_020947d0
    ldr r1, =data_020db77c
    mov r2, #0x1
    ldr r0, =func_0206e154
    strh r2, [r1, #0x0]
    bl func_020938b8
    mov r0, #0x1
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
