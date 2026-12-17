/* compiler: 2.0/sp1p5  */
/* func_020967cc from goldeneye-rogue-agent/src/auto/func_020967cc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void func_02096c5c(void) {
    ldrb r1, [r0, #0x54]
    cmp r1, #0x0
    bxeq lr
    add r2, r0, #0x59
    mov r3, #0x0
    swpb r1, r3, [r2]
    add r2, r0, #0x54
    swpb r1, r3, [r2]
    str r3, [r0, #0x4c]
    bx lr
}
// clang-format on
