#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020943bc();
extern void func_020aef4c();
extern char data_020db784[];
// clang-format off
asm void func_0206c024(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    cmp r4, #0x8
    bhs L_0206c070
    bl func_020943bc
    mov r1, #0x1
    mov ip, r1, lsl r4
    ands r0, ip, r0
    beq L_0206c070
    ldr r1, =data_020db784
    mov r0, ip, lsl #0x10
    ldrb r3, [r1, #0x5]
    add r2, r1, #0x5
    mov r0, r0, lsr #0x10
    orr r1, r3, ip
    swpb r1, r1, [r2]
    bl func_020aef4c
    ldmfd sp!, {r4, lr}
    bx lr
L_0206c070:
    mov r0, #0x0
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
