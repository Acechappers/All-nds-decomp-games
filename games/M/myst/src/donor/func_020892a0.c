/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02013b00 from saga-3-jikuu-no-hasha-shadow-or-light/src/donor/func_02013b00.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
// clang-format off
asm void func_020892a0(register u32 flags)
{
    mrc p15, 0, r1, c2, c0, 1
    orr r1, r1, r0
    mcr p15, 0, r1, c2, c0, 1
    bx lr
}
// clang-format on
