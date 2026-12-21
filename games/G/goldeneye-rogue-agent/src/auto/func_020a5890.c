#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0209329c();
extern void func_020aa438();
extern char data_020e1d1c[];
extern char data_020e1d4c[];
// clang-format off
asm void func_020a5890(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    bl func_0209329c
    cmp r0, #0x0
    ldmeqfd sp!, {r4, lr}
    bxeq lr
    ldr r0, =0x8cd18ee1
    ldr r3, =data_020e1d4c
    cmp r4, r0
    moveq r0, #0x0
    ldrne r0, =0x732e711e
    add r1, r3, #0x3
    addne r0, r4, r0
    andne r0, r0, #0xff
    swpb r0, r0, [r1]
    ldr r2, =data_020e1d1c
    ldrh ip, [r3, #0x4]
    ldrb r0, [r2, #0x0]
    add r1, ip, #0x1
    strh r1, [r3, #0x4]
    cmp r0, #0x0
    ldrb r1, [r3, #0x3]
    beq L_020a58fc
    add r0, r0, #0xfe
    and r0, r0, #0xff
    cmp r0, #0x1
    bhi L_020a590c
L_020a58fc:
    ands r0, r1, #0x1
    movne r0, #0x1
    moveq r0, #0x2
    b L_020a5910
L_020a590c:
    mov r0, #0x0
L_020a5910:
    cmp r0, #0x1
    ldreq r0, =0x3aa3904b
    ldrne r0, =0x3aa3904c
    bl func_020aa438
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
