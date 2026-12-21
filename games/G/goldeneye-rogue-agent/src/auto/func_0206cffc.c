#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void _ZN12CPowerManage12sub_0200F9E0Ev();
extern void func_02008968();
extern void func_02016cbc();
extern void func_02016e08();
extern void func_0206f9f4();
extern void func_0209329c();
extern void func_02093300();
extern void func_02093310();
extern void func_020933a4();
extern void func_020938c8();
extern void func_020946b4();
extern char data_020db784[];
extern char data_020db79c[];
extern char data_020db868[];
extern char data_020db928[];
extern char data_020db930[];
extern char data_020dbb2c[];
extern char func_0206f638[];
// clang-format off
asm void func_0206cffc(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x4
    movs r4, r0
    bmi L_0206d1b4
    cmp r4, #0x4
    bge L_0206d1b4
    bl func_020933a4
    mov r0, #0x1
    bl func_02093310
    cmp r0, #0x0
    beq L_0206d1b4
    ldr r1, =data_020dbb2c
    mov r0, #0xcc
    mla r0, r4, r0, r1
    add r1, r0, #0xc
    mov r0, #0x1
    bl func_020938c8
    cmp r0, #0x0
    beq L_0206d1b4
    mov r0, #0x4
    bl func_02093310
    cmp r0, #0x0
    beq L_0206d1b4
    bl func_02093300
    cmp r0, #0x8
    bhs L_0206d0a4
    ldr r2, =data_020db868
    mov r1, #0xc
    mla r5, r0, r1, r2
    ldr r0, =data_020db79c
    bl func_02016e08
    and r0, r0, #0xff
    add r4, r5, #0x1
    ldrb r2, [r4, #0x0]
    and r0, r0, #0xf
    ldr r1, =data_020db79c
    bic r2, r2, #0xf
    orr r3, r2, r0
    add r0, r5, #0x2
    mov r2, #0xa
    swpb r3, r3, [r4]
    bl func_02016cbc
L_0206d0a4:
    bl func_0209329c
    cmp r0, #0x0
    beq L_0206d190
    ldr lr, =data_020db784
    ldr r11, =data_020db928
    ldrb r10, [lr, #0x0]
    ldrb r4, [lr, #0x1]
    add ip, r11, #0x1
    ldrb r9, [lr, #0x2]
    add r0, r11, #0x2
    ldrb r8, [lr, #0x3]
    add r1, r11, #0x3
    ldrb r7, [lr, #0x4]
    add r2, r11, #0x4
    ldrb r6, [lr, #0x5]
    add r3, r11, #0x5
    ldrb r5, [lr, #0x6]
    swpb r4, r4, [ip]
    add ip, r11, #0x6
    ldrb r4, [lr, #0x7]
    add lr, r11, #0x7
    swpb r10, r10, [r11]
    swpb r9, r9, [r0]
    swpb r0, r8, [r1]
    swpb r0, r7, [r2]
    swpb r0, r6, [r3]
    swpb r0, r5, [ip]
    swpb r0, r4, [lr]
    ldr r1, =data_020db868
    ldr r0, =data_020db930
    mov r2, #0x0
L_0206d120:
    ldrb r3, [r1, #0x0]
    add r4, r0, #0x1
    add r7, r1, #0x2
    swpb r3, r3, [r0]
    add r6, r0, #0x2
    ldrb r3, [r1, #0x1]
    mov r5, #0x5
    swpb r3, r3, [r4]
L_0206d140:
    ldrb r3, [r7], #0x1
    ldrb r4, [r7], #0x1
    subs r5, r5, #0x1
    swpb r3, r3, [r6]
    add r6, r6, #0x1
    swpb r3, r4, [r6]
    add r6, r6, #0x1
    bne L_0206d140
    add r2, r2, #0x1
    cmp r2, #0x8
    add r1, r1, #0xc
    add r0, r0, #0xc
    blt L_0206d120
    ldr r5, =data_020db928
    mov r4, #0x70
L_0206d17c:
    mov r0, r5
    mov r1, r4
    bl func_020946b4
    cmp r0, #0x0
    beq L_0206d17c
L_0206d190:
    bl func_0206f9f4
    bl _ZN12CPowerManage12sub_0200F9E0Ev
    ldr r1, =func_0206f638
    mov r0, #0x1
    bl func_02008968
    add sp, sp, #0x4
    mov r0, #0x1
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_0206d1b4:
    mov r0, #0x0
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
