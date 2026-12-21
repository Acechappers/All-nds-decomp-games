/* compiler: 1.2/sp2p3  */
/* func_02053c18 from madagascar/src/auto/func_02053c18.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020040e0(M2C_UNK *, M2C_UNK *);
extern M2C_UNK data_020c597c;
extern M2C_UNK data_020c59c8;
extern M2C_UNK data_020c5a7c;
M2C_UNK *func_02039ddc(void) {
    if (!((*(s32 *) ((s8 *) (&data_020c597c) + (0xFC))) & 4)) {
        func_020040e0(&data_020c59c8, &data_020c5a7c);
        (*(s32 *) ((s8 *) (&data_020c597c) + (0xFC))) = (s32) ((*(s32 *) ((s8 *) (&data_020c597c) + (0xFC))) | 4);
    }
    return &data_020c5a7c;
}
