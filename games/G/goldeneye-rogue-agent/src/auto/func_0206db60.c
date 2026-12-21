#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void _ZN12CPowerManage12sub_0200F9E0Ev();
extern void func_02008968();
extern void func_02011b1c();
extern void func_02016cbc();
extern void func_02016e08();
extern void func_0206f9f4();
extern void func_0209329c();
extern void func_02093310();
extern void func_0209377c();
extern void func_020939d8();
extern void func_02093f28();
extern void func_0209412c();
extern void func_020946b4();
extern char data_020db780[];
extern char data_020db784[];
extern char data_020db79c[];
extern char data_020db868[];
extern char data_020db86a[];
extern char data_020db928[];
extern char data_020db930[];
extern char func_0206f638[];
// clang-format off
asm void func_0206db60(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0xc
    ldr r0, =data_020db79c
    mov r11, #0x1
    bl func_02016e08
    ldr r2, =data_020db868
    and r0, r0, #0xff
    ldrb r1, [r2, #0x1]
    and r3, r0, #0xf
    ldr r0, =data_020db86a
    bic r4, r1, #0xf
    ldr r1, =data_020db79c
    orr r3, r4, r3
    add r4, r2, #0x1
    mov r2, #0xa
    swpb r3, r3, [r4]
    bl func_02016cbc
    bl func_0209329c
    cmp r0, #0x0
    beq L_0206dc90
    ldr lr, =data_020db784
    ldr r4, =data_020db928
    ldrb r10, [lr, #0x0]
    ldrb r5, [lr, #0x1]
    add ip, r4, #0x1
    ldrb r9, [lr, #0x2]
    add r0, r4, #0x2
    ldrb r8, [lr, #0x3]
    add r1, r4, #0x3
    ldrb r7, [lr, #0x4]
    add r2, r4, #0x4
    ldrb r6, [lr, #0x5]
    add r3, r4, #0x5
    swpb r5, r5, [ip]
    ldrb r5, [lr, #0x6]
    add ip, r4, #0x6
    swpb r9, r9, [r0]
    ldrb r9, [lr, #0x7]
    add r0, r4, #0x7
    swpb r10, r10, [r4]
    swpb r4, r8, [r1]
    swpb r1, r7, [r2]
    swpb r1, r6, [r3]
    swpb r1, r5, [ip]
    swpb r1, r9, [r0]
    ldr r2, =data_020db868
    ldr r1, =data_020db930
    mov r3, #0x0
L_0206dc20:
    ldrb r4, [r2, #0x0]
    add r5, r1, #0x1
    add r0, r2, #0x2
    swpb r4, r4, [r1]
    add r7, r1, #0x2
    ldrb r4, [r2, #0x1]
    mov r6, #0x5
    swpb r4, r4, [r5]
L_0206dc40:
    ldrb r4, [r0], #0x1
    ldrb r5, [r0], #0x1
    subs r6, r6, #0x1
    swpb r4, r4, [r7]
    add r7, r7, #0x1
    swpb r4, r5, [r7]
    add r7, r7, #0x1
    bne L_0206dc40
    add r3, r3, #0x1
    cmp r3, #0x8
    add r2, r2, #0xc
    add r1, r1, #0xc
    blt L_0206dc20
    ldr r5, =data_020db928
    mov r4, #0x70
L_0206dc7c:
    mov r0, r5
    mov r1, r4
    bl func_020946b4
    cmp r0, #0x0
    beq L_0206dc7c
L_0206dc90:
    bl func_0209329c
    cmp r0, #0x0
    beq L_0206dd7c
    ldr r4, =data_020db784
    ldr lr, =data_020db928
    ldrb r10, [r4, #0x0]
    ldrb r5, [r4, #0x1]
    add ip, lr, #0x1
    ldrb r9, [r4, #0x2]
    add r0, lr, #0x2
    ldrb r8, [r4, #0x3]
    add r1, lr, #0x3
    ldrb r7, [r4, #0x4]
    add r2, lr, #0x4
    ldrb r6, [r4, #0x5]
    add r3, lr, #0x5
    swpb r5, r5, [ip]
    ldrb r5, [r4, #0x6]
    add ip, lr, #0x6
    swpb r9, r9, [r0]
    ldrb r4, [r4, #0x7]
    add r0, lr, #0x7
    swpb r9, r10, [lr]
    swpb r8, r8, [r1]
    swpb r1, r7, [r2]
    swpb r1, r6, [r3]
    swpb r1, r5, [ip]
    swpb r1, r4, [r0]
    ldr r2, =data_020db868
    ldr r1, =data_020db930
    mov r3, #0x0
L_0206dd0c:
    ldrb r4, [r2, #0x0]
    add r5, r1, #0x1
    add r0, r2, #0x2
    swpb r4, r4, [r1]
    add r7, r1, #0x2
    ldrb r4, [r2, #0x1]
    mov r6, #0x5
    swpb r4, r4, [r5]
L_0206dd2c:
    ldrb r4, [r0], #0x1
    ldrb r5, [r0], #0x1
    subs r6, r6, #0x1
    swpb r4, r4, [r7]
    add r7, r7, #0x1
    swpb r4, r5, [r7]
    add r7, r7, #0x1
    bne L_0206dd2c
    add r3, r3, #0x1
    cmp r3, #0x8
    add r2, r2, #0xc
    add r1, r1, #0xc
    blt L_0206dd0c
    ldr r5, =data_020db928
    mov r4, #0x70
L_0206dd68:
    mov r0, r5
    mov r1, r4
    bl func_020946b4
    cmp r0, #0x0
    beq L_0206dd68
L_0206dd7c:
    bl func_0209412c
    cmp r0, #0x0
    beq L_0206ddb0
    mov r0, #0x7
    bl func_02093310
    cmp r0, #0x0
    beq L_0206dda4
    bl func_02093f28
    mov r11, r0
    b L_0206ddb0
L_0206dda4:
    bl func_0209377c
    mov r0, #0x1
    bl func_02093310
L_0206ddb0:
    ldr r1, =data_020db780
    add r0, sp, #0x0
    ldrh r4, [r1, #0x0]
    bl func_02011b1c
    ldr r1, [sp, #0x0]
    ldr r0, [sp, #0x4]
    mov r1, r1, lsl #0xc
    ldr r2, [sp, #0x8]
    orr r0, r1, r0, lsl #0x6
    orr r0, r2, r0
    mov r0, r0, lsl #0x10
    mov r0, r0, lsr #0x10
    bic r0, r0, #0x8000
    mov r0, r0, lsl #0x10
    orr r1, r4, r0, lsr #0x10
    mov r2, r11
    mov r0, #0x0
    bl func_020939d8
    cmp r0, #0x0
    beq L_0206de2c
    mov r0, #0x4
    bl func_02093310
    cmp r0, #0x0
    bne L_0206de3c
    bl func_0209377c
    mov r0, #0x1
    bl func_02093310
    add sp, sp, #0xc
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_0206de2c:
    add sp, sp, #0xc
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_0206de3c:
    bl func_0206f9f4
    bl _ZN12CPowerManage12sub_0200F9E0Ev
    ldr r1, =func_0206f638
    mov r0, #0x1
    bl func_02008968
    mov r0, #0x1
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
