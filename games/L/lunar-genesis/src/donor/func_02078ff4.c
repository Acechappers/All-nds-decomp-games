/* compiler: 1.2/sp2p3  */
/* func_0200af30 from cooking-mama/src/auto/func_0200af30.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02078d1c();
extern s32 func_02079038(M2C_UNK *, M2C_UNK);
extern M2C_UNK data_0213bac8;
extern M2C_UNK func_02078d34;
s32 func_02078ff4(void) {
    s32 temp_r0;

    temp_r0                                      = func_02079038(&func_02078d34, 0);
    (*(s32 *) ((s8 *) (&data_0213bac8) + (0xC))) = temp_r0;
    if (temp_r0 == 0) {
        func_02078d1c();
    }
    return (*(s32 *) ((s8 *) (&data_0213bac8) + (0xC)));
}
