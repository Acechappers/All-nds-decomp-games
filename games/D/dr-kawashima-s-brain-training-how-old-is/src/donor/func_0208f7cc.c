/* compiler: 2.0/sp1p5  */
/* func_0202ec0c from blue-dragon-plus/src/auto/func_0202ec0c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0208f888(void *, M2C_UNK);
extern s32 func_02006e9c();
extern M2C_UNK func_02006eb0(s32);
extern s32 func_0200807c(s32, M2C_UNK, s32, M2C_UNK);
s32 func_0208f7cc(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) << 0x1E) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (0x38))) != 0) {
        do {
            temp_r6 = func_02006e9c();
            func_0208f888(arg0, 1);
            func_02006eb0(temp_r6);
        } while ((*(s32 *) ((s8 *) (arg0) + (0x38))) != 0);
    }
    return func_0200807c((*(s32 *) ((s8 *) (arg0) + (0x44))), 0, 1 << (*(s32 *) ((s8 *) (arg0) + (0x40))), 0);
}
