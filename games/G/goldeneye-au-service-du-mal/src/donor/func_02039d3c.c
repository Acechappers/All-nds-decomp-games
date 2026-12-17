/* compiler: 1.2/sp2p3  */
/* func_02039d54 from goldeneye-rogue-agent/src/auto/func_02039d54.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02003ec0(M2C_UNK *, M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_020040e0(M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_02004474(M2C_UNK *, M2C_UNK *, s32, s32, s32);
extern M2C_UNK data_020c5e5c;
extern M2C_UNK data_020c5ea8;
extern M2C_UNK data_020c5f18;
extern M2C_UNK data_020c5f8c;
extern M2C_UNK data_020c5fbc;
M2C_UNK *func_02039d3c(void) {
    if (!((*(s32 *) ((s8 *) (&data_020c5e5c) + (0xFC))) & 8)) {
        func_02003ec0(&data_020c5f18, &data_020c5ea8, &data_020c5f8c);
        func_02004474(&data_020c5f8c, &data_020c5f8c, (*(s32 *) ((s8 *) (&data_020c5e5c) + (0xEC))),
                      (*(s32 *) ((s8 *) (&data_020c5e5c) + (0xF0))), (*(s32 *) ((s8 *) (&data_020c5e5c) + (0xF4))));
        func_020040e0(&data_020c5f8c, &data_020c5fbc);
        (*(s32 *) ((s8 *) (&data_020c5e5c) + (0xFC))) = (s32) ((*(s32 *) ((s8 *) (&data_020c5e5c) + (0xFC))) | 8);
    }
    return &data_020c5f8c;
}
