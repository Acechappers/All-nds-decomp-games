#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02017a64(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_02017acc
    cmn ip, r3, lsl #0x1
    bhs L_02017ae0
L_02017a78:
    orrs ip, r3, r1
    bmi L_02017aa8
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #0x1
    movne r0, #0x0
    bx lr
L_02017a94:
    mov r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x40000000
    msr cpsr_f, ip
    bx lr
L_02017aa8:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    moveq r0, #0x1
    movne r0, #0x0
    bx lr
L_02017acc:
    bne L_02017a94
    cmp r0, #0x0
    bhi L_02017a94
    cmn ip, r3, lsl #0x1
    blo L_02017a78
L_02017ae0:
    bne L_02017a94
    cmp r2, #0x0
    bhi L_02017a94
    b L_02017a78
}
// clang-format on
