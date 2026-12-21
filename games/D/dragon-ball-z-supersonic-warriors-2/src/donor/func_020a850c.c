/* compiler: 1.2/sp2p3  */
/* func_020594f4 from children-of-mana/src/auto/func_020594f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020a53b0();
extern M2C_UNK data_020ccc80;
extern s32 data_020dad50;
extern s32 data_020dad54;
void func_020a850c(void) {
    s32 temp_r0;

    temp_r0       = func_020a53b0();
    data_020dad54 = temp_r0;
    data_020dad50 = *((u16 *) ((s8 *) &data_020ccc80 + ((temp_r0 >> 4) * 2))) << 0xC;
}
