#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020ccf14(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_020ccf88
    cmn ip, r3, lsl #0x1
    bhs L_020ccf9c
L_020ccf28:
    orrs ip, r3, r1
    bmi L_020ccf58
    cmp r1, r3
    cmpeq r0, r2
    movhi r0, #0x1
    movls r0, #0x0
    bx lr
L_020ccf44:
    mov r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_020ccf58:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x20000000
    msr cpsr_f, ip
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movhi r0, #0x1
    movls r0, #0x0
    bx lr
L_020ccf88:
    bne L_020ccf44
    cmp r0, #0x0
    bhi L_020ccf44
    cmn ip, r3, lsl #0x1
    blo L_020ccf28
L_020ccf9c:
    bne L_020ccf44
    cmp r2, #0x0
    bhi L_020ccf44
    b L_020ccf28
}
// clang-format on
