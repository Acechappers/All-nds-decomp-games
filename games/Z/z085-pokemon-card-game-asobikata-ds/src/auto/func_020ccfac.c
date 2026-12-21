#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020ccfac(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_020cd02c
    cmn ip, r3, lsl #0x1
    bhs L_020cd040
L_020ccfc0:
    orrs ip, r3, r1
    bmi L_020ccff4
    cmp r1, r3
    cmpeq r0, r2
    movls r0, #0x1
    movhi r0, #0x0
    bx lr
L_020ccfdc:
    mov r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x40000000
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_020ccff4:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x1
    bne L_020cd018
    mrs ip, cpsr
    bic ip, ip, #0x20000000
    orr ip, ip, #0x40000000
    msr cpsr_f, ip
    bxeq lr
L_020cd018:
    cmp r3, r1
    cmpeq r2, r0
    movls r0, #0x1
    movhi r0, #0x0
    bx lr
L_020cd02c:
    bne L_020ccfdc
    cmp r0, #0x0
    bhi L_020ccfdc
    cmn ip, r3, lsl #0x1
    blo L_020ccfc0
L_020cd040:
    bne L_020ccfdc
    cmp r2, #0x0
    bhi L_020ccfdc
    b L_020ccfc0
}
// clang-format on
