/* compiler: 1.2/sp2p3  */
/* func_02075aa0 from children-of-mana/src/auto/func_02075aa0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202b714(s32);
extern s32 func_0202b720(s32, s32, M2C_UNK);
extern s32 func_0202152c(u32, s32);
u32 func_0202183c(s32 arg0, s32 arg1) {
    s32 temp_r0_2;
    u32 temp_r0;
    u32 temp_r1;
    u32 temp_r5;

    temp_r0 = arg0 + arg1;
    temp_r5 = (arg0 + 3) & ~3;
    if (temp_r5 > temp_r0) {
        return 0U;
    }
    temp_r1 = temp_r0 - temp_r5;
    if (temp_r1 < 0x10U) {
        return 0U;
    }
    temp_r0_2 = func_0202b720(temp_r5 + 0x10, temp_r1 - 0x10, 0);
    if (temp_r0_2 == 0) {
        return 0U;
    }
    if (func_0202152c(temp_r5, temp_r0_2) != 0) {
        return temp_r5;
    }
    func_0202b714(temp_r0_2);
    return 0U;
}
