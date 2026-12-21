/* compiler: 2.0/sp1p5  */
/* NNS_G3dRenderObjRemoveAnmObj from blue-dragon-awakened-shadow/src/auto/NNS_G3dRenderObjRemoveAnmObj.c (same code in another
 * game of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020173ec();
void func_02017460(s32 *arg0, M2C_UNK arg1) {
    if ((func_020173ec(((s8 *) arg0 + 8)) == 0) && (func_020173ec(((s8 *) arg0 + 0x10), arg1) == 0) &&
        (func_020173ec(((s8 *) arg0 + 0x18), arg1) == 0)) {
        return;
    }
    *arg0 |= 0x10;
}
