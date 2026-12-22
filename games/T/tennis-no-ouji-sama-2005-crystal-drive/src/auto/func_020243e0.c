/* compiler: 1.2/sp2p3 */
/* func_020594f4 from children-of-mana/src/auto/func_020594f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02020808();
extern M2C_UNK data_02041a08;
extern s32 data_02048cb4;
extern s32 data_02048cb8;
void func_020243e0(void) {
    s32 temp_r0;

    temp_r0       = func_02020808();
    data_02048cb8 = temp_r0;
    data_02048cb4 = *((u16 *) ((s8 *) &data_02041a08 + ((temp_r0 >> 4) * 2))) << 0xC;
}
