#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020326a8();
extern void func_0206843c();
// clang-format off
asm void func_02069254(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x4
    mov r7, r0
    add r3, r7, #0x400
    ldrh r3, [r3, #0xbc]
    mov r6, r1
    mov r5, r2
    ands r1, r3, #0x2
    beq L_020692d0
    add r3, r7, #0xe4
    mov r1, #0x1c
    mla r4, r6, r1, r3
    ldr r1, [r7, #0x4b8]
    cmp r4, r1
    beq L_020692c4
    cmp r1, #0x0
    beq L_020692ac
    mov r0, r1
    add r2, r1, #0x11
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_020326a8
L_020692ac:
    mov r0, r7
    mov r1, r4
    mov r2, r5
    mov r3, #0x1
    bl func_0206843c
    b L_020692d0
L_020692c4:
    mov r1, r4
    mov r3, #0x0
    bl func_0206843c
L_020692d0:
    add r1, r7, #0xe4
    mov r0, #0x1c
    mla r1, r6, r0, r1
    add r0, r7, #0x400
    strh r5, [r0, #0xbe]
    str r1, [r7, #0x4b8]
    str r6, [r7, #0x4c0]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
