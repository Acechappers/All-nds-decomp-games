#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0206de8c();
extern void func_02093234();
extern void func_020aa438();
extern char data_020e1d18[];
extern char data_020e1d1c[];
extern char data_020e1d4c[];
// clang-format off
asm void func_020a5940(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    bl func_02093234
    cmp r0, #0x0
    beq L_020a59d0
    ldr r3, =data_020e1d4c
    ldrh r1, [r4, #0x4]
    ldrh r0, [r3, #0x4]
    cmp r1, r0
    bls L_020a59c4
    ldrb r0, [r4, #0x3]
    add r1, r3, #0x3
    ldr r2, =data_020e1d1c
    swpb r0, r0, [r1]
    ldrb r0, [r2, #0x0]
    ldrh r1, [r4, #0x4]
    ldrb r2, [r3, #0x3]
    cmp r0, #0x0
    strh r1, [r3, #0x4]
    beq L_020a59a0
    add r0, r0, #0xfe
    and r0, r0, #0xff
    cmp r0, #0x1
    bhi L_020a59b0
L_020a59a0:
    ands r0, r2, #0x1
    movne r0, #0x1
    moveq r0, #0x2
    b L_020a59b4
L_020a59b0:
    mov r0, #0x0
L_020a59b4:
    cmp r0, #0x1
    ldreq r0, =0x3aa3904b
    ldrne r0, =0x3aa3904c
    bl func_020aa438
L_020a59c4:
    ldrb r0, [r4, #0x0]
    ldr r1, =data_020e1d18
    swpb r0, r0, [r1]
L_020a59d0:
    ldrb r0, [r4, #0x1]
    bl func_0206de8c
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
