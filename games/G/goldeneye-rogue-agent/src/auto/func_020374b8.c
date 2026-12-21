#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200c82c();
extern void func_02036c88();
extern void func_02037010();
extern void func_02040404();
extern void func_0204041c();
extern void func_0204048c();
extern char data_020c4c30[];
extern char data_020c4c3c[];
// clang-format off
asm void func_020374b8(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x4
    ldr r3, =data_020c4c3c
    mov r2, #0x1c
    mla r6, r0, r2, r3
    mov r10, r1
    mov r0, r6
    mov r1, #0x0
    bl func_02040404
    movs r9, r0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    ldr r4, =data_020c4c30
    mov r5, #0x0
    mov r11, #0x2
L_020374f8:
    mov r0, r6
    mov r1, r9
    bl func_02040404
    mov r8, r0
    cmp r9, #0x0
    beq L_0203760c
    ldrb r0, [r9, #0x2c]
    cmp r0, #0x0
    beq L_0203760c
    cmp r10, #0x0
    bne L_02037538
    ldrb r0, [r9, #0x3c]
    bl func_0200c82c
    mov r0, r9
    bl func_02037010
    b L_0203760c
L_02037538:
    mov r1, r5
    mov r2, r10
    add r0, r9, #0x1c
    bl func_02036c88
    ldr r7, [r9, #0x4]
    cmp r7, #0x0
    beq L_02037564
    mov r0, r7
    mov r1, r9
    bl func_0204041c
    str r5, [r9, #0x4]
L_02037564:
    mov r0, r4
    mov r1, r9
    bl func_0204041c
    add r1, r9, #0x3d
    cmp r7, #0x0
    swpb r0, r5, [r1]
    beq L_020375c4
    mov r0, r7
    mov r1, r5
    bl func_02040404
    movs r1, r0
    beq L_020375b4
L_02037594:
    ldrb r2, [r9, #0x3d]
    ldrb r0, [r1, #0x3d]
    cmp r2, r0
    blo L_020375b4
    mov r0, r7
    bl func_02040404
    movs r1, r0
    bne L_02037594
L_020375b4:
    mov r0, r7
    mov r2, r9
    bl func_0204048c
    str r7, [r9, #0x4]
L_020375c4:
    mov r0, r4
    mov r1, r5
    bl func_02040404
    movs r1, r0
    beq L_020375f8
L_020375d8:
    ldrb r2, [r9, #0x3d]
    ldrb r0, [r1, #0x3d]
    cmp r2, r0
    blo L_020375f8
    mov r0, r4
    bl func_02040404
    movs r1, r0
    bne L_020375d8
L_020375f8:
    mov r0, r4
    mov r2, r9
    bl func_0204048c
    add r1, r9, #0x2c
    swpb r0, r11, [r1]
L_0203760c:
    mov r9, r8
    cmp r8, #0x0
    bne L_020374f8
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
