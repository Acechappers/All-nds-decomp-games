/* compiler: 1.2/sp2p3  */
/* func_0206b9c0 from children-of-mana/src/auto/func_0206b9c0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0202377c(s32);
extern M2C_UNK data_020ec81c;
extern M2C_UNK data_020ec97c;
M2C_UNK *func_020236f4(void) {
    s32 temp_r0;

    temp_r0 = (*(s32 *) ((s8 *) (&data_020ec81c) + (0xFC))) & 0x80;
    if (temp_r0 == 0) {
        func_0202377c(temp_r0);
        (*(s32 *) ((s8 *) (&data_020ec81c) + (0xFC))) = (s32) ((*(s32 *) ((s8 *) (&data_020ec81c) + (0xFC))) | 0x80);
    }
    return &data_020ec97c;
}
