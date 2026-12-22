/* compiler: 1.2/sp2p3  */
/* func_0206baac from children-of-mana/src/auto/func_0206baac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020015bc(M2C_UNK *, M2C_UNK *);
extern M2C_UNK data_020ec81c;
extern M2C_UNK data_020ec868;
extern M2C_UNK data_020ec91c;
M2C_UNK *func_020237e0(void) {
    if (!((*(s32 *) ((s8 *) (&data_020ec81c) + (0xFC))) & 8)) {
        func_020015bc(&data_020ec868, &data_020ec91c);
        (*(s32 *) ((s8 *) (&data_020ec81c) + (0xFC))) = (s32) ((*(s32 *) ((s8 *) (&data_020ec81c) + (0xFC))) | 8);
    }
    return &data_020ec91c;
}
