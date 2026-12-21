/* compiler: 2.0/sp1p5  */
/* NNS_G3dRenderObjInit from blue-dragon-awakened-shadow/src/auto/NNS_G3dRenderObjInit.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007cb4(M2C_UNK, void *, M2C_UNK);
extern s32 data_020afba4;
extern s32 data_020afba8;
extern s32 data_020afbac;
void func_020171f8(void *arg0, s32 arg1) {
    func_02007cb4(0, arg0, 0x54);
    (*(s32 *) ((s8 *) (arg0) + (0xC)))  = (s32) data_020afbac;
    (*(s32 *) ((s8 *) (arg0) + (0x14))) = (s32) data_020afba8;
    (*(s32 *) ((s8 *) (arg0) + (0x1C))) = (s32) data_020afba4;
    (*(s32 *) ((s8 *) (arg0) + (4)))    = arg1;
}
