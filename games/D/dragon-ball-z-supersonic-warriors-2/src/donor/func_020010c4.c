/* compiler: 2.0/sp1p5  */
/* GX_GetBankForBG from blue-dragon-awakened-shadow/src/auto/GX_GetBankForBG.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020d5104;
u16 func_020010c4(void) {
    return (*(u16 *) ((s8 *) (&data_020d5104) + (2)));
}
