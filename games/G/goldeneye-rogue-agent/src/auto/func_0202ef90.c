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
asm void func_0202ef90(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x24
    ldr r2, =data_020c3a08
    ldr r1, =data_020c3a04
    ldr ip, =data_020c3a0c
    ldr r3, [r1, #0x0]
    ldr r2, [r2, #0x0]
    mov r1, #0x0
    str r0, [ip, #0x0]
    bl func_020069b8
    ldr r3, =data_020c3a10
    ldr r1, =data_020c39fc
    ldr ip, =data_020c3a00
    ldr r3, [r3, #0x0]
    ldr r1, [r1, #0x0]
    mov r0, #0x0
    ldr ip, [ip, #0x0]
    orr r1, r3, r1, lsl #0x5
    ldr r2, =data_020ba488
    orr r1, r1, ip, lsl #0xa
    mov r1, r1, lsl #0x10
    ldr r3, [r2, #0x0]
    mov r1, r1, lsr #0x10
    orr r3, r1, r3, lsl #0x10
    ldr r2, =0x4000358
    ldr r1, =data_020ba48c
    str r3, [r2, #0x0]
    ldr ip, [r1, #0x0]
    add r3, sp, #0x0
    mov lr, r0
    mov r2, #0x7f
L_0202f00c:
    swpb r1, r0, [r3]
    add r0, r0, ip
    cmp r0, #0x7f
    add lr, lr, #0x1
    movhi r0, r2
    cmp lr, #0x20
    add r3, r3, #0x1
    blt L_0202f00c
    add r0, sp, #0x0
    bl func_0200695c
    add sp, sp, #0x24
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
