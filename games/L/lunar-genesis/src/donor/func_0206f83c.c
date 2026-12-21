/* compiler: 2.0/sp1p5  */
/* func_020d2488 from children-of-mana/src/auto/func_020d2488.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020ab7b0;
extern M2C_UNK data_020ab25c;
M2C_UNK *func_0206f83c(s32 arg0) {
    if ((arg0 >= 0) && ((u32) arg0 < 0x17U)) {
        return *((M2C_UNK *) ((s8 *) &data_020ab25c + (arg0 * 4)));
    }
    return &data_020ab7b0;
}
