/* compiler: 1.2/sp2p3  */
/* func_0206ba48 from children-of-mana/src/auto/func_0206ba48.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200139c(M2C_UNK *, M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_020015bc(M2C_UNK *, M2C_UNK *);
extern M2C_UNK func_02001950(M2C_UNK *, M2C_UNK *, s32, s32, s32);
extern M2C_UNK data_020ec81c;
extern M2C_UNK data_020ec868;
extern M2C_UNK data_020ec8d8;
extern M2C_UNK data_020ec94c;
extern M2C_UNK data_020ec97c;
void func_0202377c(void) {
    func_0200139c(&data_020ec8d8, &data_020ec868, &data_020ec94c);
    func_02001950(&data_020ec94c, &data_020ec94c, (*(s32 *) ((s8 *) (&data_020ec81c) + (0xEC))),
                  (*(s32 *) ((s8 *) (&data_020ec81c) + (0xF0))), (*(s32 *) ((s8 *) (&data_020ec81c) + (0xF4))));
    func_020015bc(&data_020ec94c, &data_020ec97c);
}
