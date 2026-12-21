#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020cce7c(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_020ccef0
    cmn ip, r3, lsl #0x1
    bhs L_020ccf04
L_020cce90:
    orrs ip, r3, r1
    bmi L_020ccec0
    cmp r1, r3
    cmpeq r0, r2
    movhs r0, #0x1
    movlo r0, #0x0
    bx lr
L_020cceac:
    mov r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_020ccec0:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x1
    mrs ip, cpsr
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movhs r0, #0x1
    movlo r0, #0x0
    bx lr
L_020ccef0:
    bne L_020cceac
    cmp r0, #0x0
    bhi L_020cceac
    cmn ip, r3, lsl #0x1
    blo L_020cce90
L_020ccf04:
    bne L_020cceac
    cmp r2, #0x0
    bhi L_020cceac
    b L_020cce90
}
// clang-format on
