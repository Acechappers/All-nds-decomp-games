/* compiler: 2.0/sp1p5  */
/* func_020060c8 from livly-garden/src/auto/func_020060c8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020b7e20;
void func_02017bdc(s32 arg0, s16 arg1) {
    *((u16 *) ((s8 *) &data_020b7e20 + (arg0 * 2))) = arg1;
}
