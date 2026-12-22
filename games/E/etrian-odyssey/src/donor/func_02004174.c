/* compiler: 1.2/sp2p3  */
/* func_020594f4 from children-of-mana/src/auto/func_020594f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0200261c();
extern M2C_UNK data_020bf3f8;
extern s32 data_020e5328;
extern s32 data_020e532c;
void func_02004174(void) {
    s32 temp_r0;

    temp_r0       = func_0200261c();
    data_020e532c = temp_r0;
    data_020e5328 = *((u16 *) ((s8 *) &data_020bf3f8 + ((temp_r0 >> 4) * 2))) << 0xC;
}
