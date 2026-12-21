#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02014974();
extern void func_02016cbc();
extern char data_020bc25d[];
extern char data_020db78c[];
extern char data_020db868[];
extern char data_020db86a[];
// clang-format off
asm void func_0206e7a4(void) {
    stmfd sp!, {r4, lr}
    mov r2, r0
    mov r0, #0xc
    mul r3, r2, r0
    ldr r0, =data_020db86a
    ldrsb r0, [r0, r3]
    cmp r0, #0x0
    bne L_0206e7d4
    ldr r0, =data_020db78c
    ldr r1, =data_020bc25d
    bl func_02014974
    b L_0206e80c
L_0206e7d4:
    ldr r1, =data_020db868
    ldr r0, =data_020db78c
    add r4, r1, r3
    ldrb r2, [r4, #0x1]
    add r1, r4, #0x2
    mov r2, r2, lsl #0x1c
    mov r2, r2, lsr #0x1c
    bl func_02016cbc
    ldrb r1, [r4, #0x1]
    ldr r0, =data_020db78c
    mov r2, #0x0
    mov r1, r1, lsl #0x1c
    add r1, r0, r1, lsr #0x1c
    swpb r0, r2, [r1]
L_0206e80c:
    ldr r0, =data_020db78c
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
