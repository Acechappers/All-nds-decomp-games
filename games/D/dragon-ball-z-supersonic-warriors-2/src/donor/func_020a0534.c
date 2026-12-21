/* compiler: 1.2/sp2p3  */
/* func_02074768 from children-of-mana/src/auto/func_02074768.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020aae24();
extern M2C_UNK func_020aae38(s32);
extern s32 func_020abf04(s32, M2C_UNK, s32, M2C_UNK);
extern M2C_UNK func_020a0600(void *, M2C_UNK);
s32 func_020a0534(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) << 0x1E) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (0x38))) != 0) {
        do {
            temp_r6 = func_020aae24();
            func_020a0600(arg0, 1);
            func_020aae38(temp_r6);
        } while ((*(s32 *) ((s8 *) (arg0) + (0x38))) != 0);
    }
    return func_020abf04((*(s32 *) ((s8 *) (arg0) + (0x44))), 0, 1 << (*(s32 *) ((s8 *) (arg0) + (0x40))), 0);
}
