/* func_02033c58 from goldeneye-rogue-agent/src/donor/func_02033c58.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
#pragma cplusplus off
asm void func_02033c58(void) {
    mov r0, #0x1
    b L_020aac04
    mov r0, #0x0
    b L_020aac04
L_020aac04:
    mrc p15, 0, r1, c1, c0, 0
    and r2, r1, #0x1
    tst r0, r0
    biceq r1, r1, #0x1
    orrne r1, r1, #0x1
    mcr p15, 0, r1, c1, c0, 0
    mov r0, r2
    bx lr
}
// clang-format on
