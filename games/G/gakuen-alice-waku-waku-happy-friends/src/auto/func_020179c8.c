#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020179c8(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_02017a40
    cmn ip, r3, lsl #0x1
    bhs L_02017a54
L_020179dc:
    orrs ip, r3, r1
    bmi L_02017a0c
    cmp r1, r3
    cmpeq r0, r2
    movlo r0, #0x1
    movhs r0, #0x0
    bx lr
L_020179f8:
    mov r0, #0x0
    mrs ip, cpsr
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_02017a0c:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x0
    bne L_02017a2c
    mrs ip, cpsr
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bxeq lr
L_02017a2c:
    cmp r3, r1
    cmpeq r2, r0
    movlo r0, #0x1
    movhs r0, #0x0
    bx lr
L_02017a40:
    bne L_020179f8
    cmp r0, #0x0
    bhi L_020179f8
    cmn ip, r3, lsl #0x1
    blo L_020179dc
L_02017a54:
    bne L_020179f8
    cmp r2, #0x0
    bhi L_020179f8
    b L_020179dc
}
// clang-format on
