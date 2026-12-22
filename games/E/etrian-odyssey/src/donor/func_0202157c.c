/* compiler: 1.2/sp2p3  */
/* func_0203b71c from code-lyoko/src/auto/func_0203b71c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern u32 func_0202b64c(s32, M2C_UNK);
s32 func_0202157c(s32 *arg0) {
    u32 temp_r0;

    temp_r0 = func_0202b64c(*arg0, 0x20);
    if (temp_r0 < 0x20U) {
        return 0;
    }
    return (temp_r0 - 0x20) & ~0x1F;
}
