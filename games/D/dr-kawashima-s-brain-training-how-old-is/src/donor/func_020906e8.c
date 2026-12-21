/* compiler: 1.2/sp3  */
/* func_0205c640 from club-house-games/src/auto/func_0205c640.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0208e260(s32);
extern s32 func_02090560(u32, s32);
extern s32 func_0208e26c(s32, s32, M2C_UNK);
u32 func_020906e8(s32 arg0, s32 arg1) {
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
    temp_r0_2 = func_0208e26c(temp_r5 + 0x10, temp_r1 - 0x10, 0);
    if (temp_r0_2 == 0) {
        return 0U;
    }
    if (func_02090560(temp_r5, temp_r0_2) != 0) {
        return temp_r5;
    }
    func_0208e260(temp_r0_2);
    return 0U;
}
