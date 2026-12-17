/* compiler: 1.2/sp2p3  */
/* func_02039ddc from goldeneye-rogue-agent/src/donor/func_02039ddc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020040e0(M2C_UNK *, M2C_UNK *);
extern M2C_UNK data_020c5e5c;
extern M2C_UNK data_020c5ea8;
extern M2C_UNK data_020c5f5c;
M2C_UNK *func_02039dc4(void) {
    if (!((*(s32 *) ((s8 *) (&data_020c5e5c) + (0xFC))) & 4)) {
        func_020040e0(&data_020c5ea8, &data_020c5f5c);
        (*(s32 *) ((s8 *) (&data_020c5e5c) + (0xFC))) = (s32) ((*(s32 *) ((s8 *) (&data_020c5e5c) + (0xFC))) | 4);
    }
    return &data_020c5f5c;
}
