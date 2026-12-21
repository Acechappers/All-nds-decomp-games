/* compiler: 2.0/sp1p5  */
/* func_020c9ce8 from pokemon-version-argent-soulsilver/src/auto/func_020c9ce8.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern u32 func_02016410(s32, M2C_UNK);
s32 func_0202147c(s32 *arg0) {
    u32 temp_r0;

    temp_r0 = func_02016410(*arg0, 0x20);
    if (temp_r0 < 0x20U) {
        return 0;
    }
    return (temp_r0 - 0x20) & ~0x1F;
}
