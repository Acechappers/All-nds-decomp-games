#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200c82c();
extern void func_02036c88();
extern void func_02037010();
extern void func_02040404();
extern void func_0204041c();
extern void func_0204048c();
extern char data_020c4c30[];
// clang-format off
asm void func_0203762c(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    ldr r4, [r0, #0x0]
    mov r2, r1
    cmp r4, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    ldrb r0, [r4, #0x2c]
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, lr}
    bxeq lr
    cmp r2, #0x0
    bne L_02037684
    ldrb r0, [r4, #0x3c]
    bl func_0200c82c
    mov r0, r4
    bl func_02037010
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02037684:
    add r0, r4, #0x1c
    mov r1, #0x0
    bl func_02036c88
    ldr r5, [r4, #0x4]
    cmp r5, #0x0
    beq L_020376b0
    mov r0, r5
    mov r1, r4
    bl func_0204041c
    mov r0, #0x0
    str r0, [r4, #0x4]
L_020376b0:
    ldr r0, =data_020c4c30
    mov r1, r4
    bl func_0204041c
    add r2, r4, #0x3d
    mov r1, #0x0
    cmp r5, #0x0
    swpb r0, r1, [r2]
    beq L_02037710
    mov r0, r5
    bl func_02040404
    movs r1, r0
    beq L_02037700
L_020376e0:
    ldrb r2, [r4, #0x3d]
    ldrb r0, [r1, #0x3d]
    cmp r2, r0
    blo L_02037700
    mov r0, r5
    bl func_02040404
    movs r1, r0
    bne L_020376e0
L_02037700:
    mov r0, r5
    mov r2, r4
    bl func_0204048c
    str r5, [r4, #0x4]
L_02037710:
    ldr r0, =data_020c4c30
    mov r1, #0x0
    bl func_02040404
    movs r1, r0
    beq L_02037748
    ldr r5, =data_020c4c30
L_02037728:
    ldrb r2, [r4, #0x3d]
    ldrb r0, [r1, #0x3d]
    cmp r2, r0
    blo L_02037748
    mov r0, r5
    bl func_02040404
    movs r1, r0
    bne L_02037728
L_02037748:
    ldr r0, =data_020c4c30
    mov r2, r4
    bl func_0204048c
    add r1, r4, #0x2c
    mov r0, #0x2
    swpb r0, r0, [r1]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
