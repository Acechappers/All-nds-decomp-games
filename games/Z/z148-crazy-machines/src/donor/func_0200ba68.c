/* compiler: 2.0/sp1p5  */
/* func_0200c568 from city-life-ds/src/auto/func_0200c568.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0200b9f8(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_0200bf58();
extern M2C_UNK data_02107a58;
extern M2C_UNK func_0200bf48;
s32 func_0200ba68(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                       = func_0200b9f8(arg0, &func_0200bf48, 0);
    (*(s32 *) ((s8 *) (&data_02107a58) + (0x24))) = temp_r0;
    if (temp_r0 == 0) {
        func_0200bf58();
    }
    return (*(s32 *) ((s8 *) (&data_02107a58) + (0x24)));
}
