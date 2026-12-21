#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02007bdc();
extern void func_0200a8f8();
extern char data_020be7e4[];
extern char data_020e1c7c[];
extern char data_020e1c80[];
extern char data_020e1c84[];
extern char data_020e1c8c[];
// clang-format off
asm void func_020a2fb4(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    ldr ip, =data_020e1c84
    ldr r3, =data_020be7e4
    ldrb r4, [ip, #0x0]
    ldrb lr, [r3, #0x0]
    ldr r1, =data_020e1c80
    ldr r2, =data_020e1c8c
    ldr r0, =data_020e1c7c
    bic r5, r4, #0x20
    orr r4, lr, #0x20
    ldrb lr, [r1, #0x0]
    ldr r2, [r2, #0x0]
    ldrb r1, [r0, #0x0]
    add r2, r2, lr, lsl #0x1
    swpb r0, r5, [ip]
    swpb r0, r4, [r3]
    add r5, r2, r1, lsl #0x6
    mov r4, #0x0
    mov r1, r4
    mov r2, r4
L_020a3008:
    mov r3, r2
L_020a300c:
    mov r0, r3, lsl #0x1
    add r3, r3, #0x1
    strh r1, [r5, r0]
    cmp r3, #0x8
    blt L_020a300c
    add r4, r4, #0x1
    cmp r4, #0x8
    add r5, r5, #0x40
    blt L_020a3008
    ldr r0, =data_020e1c8c
    mov r1, #0x600
    ldr r0, [r0, #0x0]
    bl func_0200a8f8
    ldr r0, =data_020e1c8c
    mov r1, #0x0
    ldr r0, [r0, #0x0]
    mov r2, #0x600
    bl func_02007bdc
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
