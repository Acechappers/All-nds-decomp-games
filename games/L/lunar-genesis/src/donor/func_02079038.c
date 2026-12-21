/* compiler: 1.2/sp2p3  */
/* func_0200af74 from cooking-mama/src/auto/func_0200af74.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02081c04(void);
extern void func_02081c18(M2C_UNK);
extern M2C_UNK func_02078d44(void);
extern M2C_UNK data_0213bac8;
s32 func_02079038(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_02081c04();
    if ((*(s32 *) ((s8 *) (&data_0213bac8) + (0))) != 0) {
        func_02081c18(temp_r0);
        return 1;
    }
    (*(s32 *) ((s8 *) (&data_0213bac8) + (0))) = 1;
    func_02081c18(temp_r0);
    (*(s32 *) ((s8 *) (&data_0213bac8) + (4))) = arg0;
    (*(s32 *) ((s8 *) (&data_0213bac8) + (8))) = arg1;
    if (func_02078d44() != 0) {
        return 0;
    }
    return 3;
}
