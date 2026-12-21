#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0209329c();
extern void func_020946b4();
extern char data_020db784[];
extern char data_020db868[];
extern char data_020db869[];
extern char data_020db86a[];
extern char data_020db928[];
extern char data_020db930[];
// clang-format off
asm void func_0206ee08(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x4
    cmp r0, #0x8
    bhs L_0206ee70
    mov r2, #0xc
    mul r5, r0, r2
    ldr r0, =data_020db868
    ldrb r4, [r1, #0x0]
    add r2, r0, r5
    ldr r3, =data_020db869
    swpb r0, r4, [r2]
    add r2, r3, r5
    ldrb r0, [r1, #0x1]
    ldr r3, =data_020db86a
    add r4, r1, #0x2
    swpb r0, r0, [r2]
    add r3, r3, r5
    mov r2, #0x5
L_0206ee50:
    ldrb r0, [r4], #0x1
    ldrb r1, [r4], #0x1
    subs r2, r2, #0x1
    swpb r0, r0, [r3]
    add r3, r3, #0x1
    swpb r0, r1, [r3]
    add r3, r3, #0x1
    bne L_0206ee50
L_0206ee70:
    bl func_0209329c
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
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
L_0206eef4:
    ldrb r3, [r1, #0x0]
    add r4, r0, #0x1
    add r7, r1, #0x2
    swpb r3, r3, [r0]
    add r6, r0, #0x2
    ldrb r3, [r1, #0x1]
    mov r5, #0x5
    swpb r3, r3, [r4]
L_0206ef14:
    ldrb r3, [r7], #0x1
    ldrb r4, [r7], #0x1
    subs r5, r5, #0x1
    swpb r3, r3, [r6]
    add r6, r6, #0x1
    swpb r3, r4, [r6]
    add r6, r6, #0x1
    bne L_0206ef14
    add r2, r2, #0x1
    cmp r2, #0x8
    add r1, r1, #0xc
    add r0, r0, #0xc
    blt L_0206eef4
    ldr r5, =data_020db928
    mov r4, #0x70
L_0206ef50:
    mov r0, r5
    mov r1, r4
    bl func_020946b4
    cmp r0, #0x0
    beq L_0206ef50
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
