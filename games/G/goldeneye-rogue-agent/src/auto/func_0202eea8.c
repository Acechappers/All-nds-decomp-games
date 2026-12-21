#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200695c();
extern void func_020069b8();
extern char data_020ba488[];
extern char data_020ba48c[];
extern char data_020c39fc[];
extern char data_020c3a00[];
extern char data_020c3a04[];
extern char data_020c3a08[];
extern char data_020c3a0c[];
extern char data_020c3a10[];
// clang-format off
asm void func_0202eea8(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x20
    ldr ip, =data_020c3a0c
    ldr lr, =data_020ba48c
    mov r6, r0
    ldr r5, =data_020c3a08
    mov r3, r1
    ldr r4, =data_020c3a04
    str r2, [lr, #0x0]
    ldr r0, [ip, #0x0]
    mov r2, r6
    mov r1, #0x0
    str r6, [r5, #0x0]
    str r3, [r4, #0x0]
    bl func_020069b8
    ldr r3, =data_020c3a10
    ldr r1, =data_020c39fc
    ldr ip, =data_020c3a00
    mov r0, #0x0
    ldr r3, [r3, #0x0]
    ldr r1, [r1, #0x0]
    ldr r4, [ip, #0x0]
    orr r1, r3, r1, lsl #0x5
    ldr r2, =data_020ba488
    orr r1, r1, r4, lsl #0xa
    mov r1, r1, lsl #0x10
    ldr r3, [r2, #0x0]
    mov r1, r1, lsr #0x10
    orr r3, r1, r3, lsl #0x10
    ldr r2, =0x4000358
    ldr r1, =data_020ba48c
    str r3, [r2, #0x0]
    ldr r4, [r1, #0x0]
    add r3, sp, #0x0
    mov r5, r0
    mov r2, #0x7f
L_0202ef38:
    swpb r1, r0, [r3]
    add r0, r0, r4
    cmp r0, #0x7f
    add r5, r5, #0x1
    movhi r0, r2
    cmp r5, #0x20
    add r3, r3, #0x1
    blt L_0202ef38
    add r0, sp, #0x0
    bl func_0200695c
    add sp, sp, #0x20
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
