/* compiler: 2.0/sp1p5  */
/* NNSi_G3dAnmCalcNsBta from blue-dragon-awakened-shadow/src/auto/NNSi_G3dAnmCalcNsBta.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0201d7a0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_0201d974(s32 arg0, s32 arg1, s32 arg2) {
    func_0201d7a0((*(s32 *) ((s8 *) (arg1) + (8))), (s32) (u16) arg2, (s32) (*(s32 *) ((s8 *) (arg1) + (0))) >> 0xC, arg0);
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = (s32) (((*(s32 *) ((s8 *) (arg0) + (0x10))) & ~0xC0000000) | 0x40000000);
    (*(s32 *) ((s8 *) (arg0) + (0)))    = (s32) ((*(s32 *) ((s8 *) (arg0) + (0))) | 8);
}
