/* compiler: 1.2/sp2p3  */
/* func_02076e30 from children-of-mana/src/auto/func_02076e30.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02014aec(M2C_UNK, M2C_UNK);
s32 func_02022b2c(s32 arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r4;

    temp_r1 = (*(s32 *) ((s8 *) (arg0) + (0xC)));
    temp_r2 = (*(s32 *) ((s8 *) (arg0) + (8)));
    if (temp_r2 >= temp_r1) {
        return (*(s32 *) ((s8 *) (arg0) + (4)));
    }
    temp_r4 = (*(s32 *) ((s8 *) (arg0) + (0)));
    return temp_r4 + func_02014aec(temp_r2 * ((*(s32 *) ((s8 *) (arg0) + (4))) - temp_r4), temp_r1);
}
