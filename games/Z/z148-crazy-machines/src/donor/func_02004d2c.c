/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020892f4 from myst/src/donor/func_020892f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
// clang-format off
asm void func_02004d2c(register u32 flags)
{
    mrc p15, 0, r1, c3, c0, 0
    orr r1, r1, r0
    mcr p15, 0, r1, c3, c0, 0
    bx lr
}
// clang-format on
