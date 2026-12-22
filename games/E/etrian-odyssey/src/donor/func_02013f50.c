/* compiler: 2.0/sp1p5  */
/* func_0202404c from blue-dragon-awakened-shadow/src/auto/func_0202404c.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
// clang-format off
asm void func_02013f50(void) {
    mov r3, #0xff000000
    cmp r3, r0, lsl #0x1
    blo L_020240a0
    cmp r3, r1, lsl #0x1
    blo L_020240a0
    orr r3, r0, r1
    movs r3, r3, lsl #0x1
    moveq r0, #0x0
    bne L_02024080
    mrs ip, cpsr
    orr ip, ip, #0x40000000
    msr cpsr_f, ip
    bx lr
L_02024080:
    cmp r0, r1
    movne r0, #0x1
    moveq r0, #0x0
    mrs ip, cpsr
    bicne ip, ip, #0x40000000
    orreq ip, ip, #0x40000000
    msr cpsr_f, ip
    bx lr
L_020240a0:
    mov r0, #0x1
    mrs ip, cpsr
    bic ip, ip, #0x40000000
    msr cpsr_f, ip
    bx lr
}
// clang-format on
