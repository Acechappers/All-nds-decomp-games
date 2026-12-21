/* compiler: 2.0/sp1p5  */
/* func_02020688 from crafting-mama/src/auto/func_02020688.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0200a5a8(M2C_UNK, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_0200a9f4();
extern M2C_UNK data_021079fc;
extern M2C_UNK func_0200a9e4;
s32 func_0200a6d8(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                       = func_0200a5a8(arg0, &func_0200a9e4, 0);
    (*(s32 *) ((s8 *) (&data_021079fc) + (0x10))) = temp_r0;
    if (temp_r0 == 0) {
        func_0200a9f4();
    }
    return (*(s32 *) ((s8 *) (&data_021079fc) + (0x10)));
}
