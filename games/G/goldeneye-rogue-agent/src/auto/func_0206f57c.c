#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern char data_020b59bc[];
// clang-format off
asm void func_0206f57c(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    cmp r2, #0x0
    mov r5, #0x0
    bls L_0206f618
    ldr r4, =data_020b59bc
    mov lr, #0x5f
L_0206f598:
    mov r3, r5, lsl #0x1
    ldrh r3, [r1, r3]
    cmp r3, #0x41
    blt L_0206f5b0
    cmp r3, #0x5a
    ble L_0206f5c0
L_0206f5b0:
    cmp r3, #0x30
    blt L_0206f5cc
    cmp r3, #0x39
    bgt L_0206f5cc
L_0206f5c0:
    add ip, r0, r5
    swpb r3, r3, [ip]
    b L_0206f604
L_0206f5cc:
    cmp r3, #0x61
    blt L_0206f5fc
    cmp r3, #0x7a
    bgt L_0206f5fc
    cmp r3, #0x0
    blt L_0206f5f0
    cmp r3, #0x80
    bge L_0206f5f0
    ldrb r3, [r4, r3]
L_0206f5f0:
    add ip, r0, r5
    swpb r3, r3, [ip]
    b L_0206f604
L_0206f5fc:
    add ip, r0, r5
    swpb r3, lr, [ip]
L_0206f604:
    add r3, r5, #0x1
    mov r3, r3, lsl #0x10
    mov r5, r3, lsr #0x10
    cmp r5, r2
    blo L_0206f598
L_0206f618:
    add r0, r0, r2
    sub r1, r0, #0x1
    mov r0, #0x0
    swpb r0, r0, [r1]
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
