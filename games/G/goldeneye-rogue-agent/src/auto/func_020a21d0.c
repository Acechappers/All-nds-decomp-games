#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202410c();
extern void func_0205d0dc();
extern void func_0205d1b0();
extern void func_02091910();
extern void r1();
extern char data_020be714[];
extern char data_020be78c[];
// clang-format off
asm void func_020a21d0(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    mov r6, r0
    mov r7, r1
    mov r5, r2
    mov r4, r3
    bl func_0202410c
    ldr r0, =data_020be78c
    add ip, r6, #0x10
    str r0, [r6, #0x0]
    str r7, [r6, #0x4c]
    ldr r0, [r6, #0x4c]
    mov r2, r5
    cmp r0, #0x0
    strne r6, [r0, #0xc4]
    ldr r0, =data_020be714
    str r0, [r6, #0x0]
    ldr r1, [ip, #0x0]
    add r0, sp, #0x0
    orr r3, r1, #0x4
    ldr r1, =0xf1da82a9
    str r3, [ip, #0x0]
    bl func_0205d1b0
    ldr r1, =0xcb342650
    add r0, sp, #0x0
    bl func_0205d0dc
    cmp r0, #0x0
    bne L_020a2268
    cmp r6, #0x0
    beq L_020a2258
    mov r0, r6
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
L_020a2258:
    add sp, sp, #0xc
    mov r0, r6
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
L_020a2268:
    add r1, r6, #0x68
    bl func_02091910
    str r0, [r6, #0x6c]
    ldr r0, [r4, #0x0]
    mov r1, #0x0
    str r0, [r6, #0x64]
    str r1, [r6, #0x58]
    mov r0, #0x2
    str r0, [r6, #0x50]
    str r1, [r6, #0x54]
    ldrb r0, [sp, #0x20]
    str r1, [r6, #0x5c]
    add r1, r6, #0x60
    swpb r0, r0, [r1]
    mov r0, r6
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
