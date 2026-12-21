/* compiler: 2.0/sp1p5  */
/* func_02019f88 from crafting-mama/src/auto/func_02019f88.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02005b54();
extern M2C_UNK data_02105b54;
void func_02005b24(void) {
    M2C_UNK (*temp_r2)(s32);

    temp_r2 = (*(M2C_UNK(**)(s32))((s8 *) (&data_02105b54) + (0)));
    if (temp_r2 != ((void *) 0)) {
        (*(M2C_UNK(**)(s32))((s8 *) (&data_02105b54) + (0))) = ((void *) 0);
        temp_r2((*(s32 *) ((s8 *) (&data_02105b54) + (4))));
    }
    func_02005b54();
}
