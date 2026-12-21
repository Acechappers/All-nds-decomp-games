/* compiler: 2.0/sp1p5  */
/* func_020708e8 from spyro-shadow-legacy/src/auto/func_020708e8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020c8c80;
s16 func_02047f1c(s32 arg0) {
    return *((u16 *) ((s8 *) &data_020c8c80 + ((arg0 >> 4) * 4)));
}
