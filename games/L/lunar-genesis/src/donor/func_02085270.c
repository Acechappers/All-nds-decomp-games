/* compiler: 2.0/sp1p5  */
/* func_02063f9c from children-of-mana/src/auto/func_02063f9c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_0213ef80;
u8 func_02085270(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    void *temp_r1;

    temp_r3                                          = arg0 * 0xC;
    *((M2C_UNK *) ((s8 *) &data_0213ef80 + temp_r3)) = arg1;
    temp_r1                                          = (M2C_UNK *) ((s8 *) &data_0213ef80 + temp_r3);
    (*(volatile s32 *) ((s8 *) (temp_r1) + (4)))     = arg2;
    (*(volatile u8 *) ((s8 *) (temp_r1) + (8)))      = (u8) ((*(volatile u8 *) ((s8 *) (temp_r1) + (8))) + 1);
    return (*(volatile u8 *) ((s8 *) (temp_r1) + (8)));
}
