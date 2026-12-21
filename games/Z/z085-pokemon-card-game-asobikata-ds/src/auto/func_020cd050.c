#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020cd050(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_020cd0c8
    cmn ip, r3, lsl #0x1
    bhs L_020cd0dc
L_020cd064:
    orrs ip, r3, r1
    bmi L_020cd094
    cmp r1, r3
    cmpeq r0, r2
    movlo r0, #0x1
    movhs r0, #0x0
    bx lr
L_020cd080:
    mov r0, #0x0
    mrs ip, cpsr
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_020cd094:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x0
    bne L_020cd0b4
    mrs ip, cpsr
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bxeq lr
L_020cd0b4:
    cmp r3, r1
    cmpeq r2, r0
    movlo r0, #0x1
    movhs r0, #0x0
    bx lr
L_020cd0c8:
    bne L_020cd080
    cmp r0, #0x0
    bhi L_020cd080
    cmn ip, r3, lsl #0x1
    blo L_020cd064
L_020cd0dc:
    bne L_020cd080
    cmp r2, #0x0
    bhi L_020cd080
    b L_020cd064
}
// clang-format on
