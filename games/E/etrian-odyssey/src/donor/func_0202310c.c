/* compiler: 2.0/sp1p5  */
/* NNS_G3dPlttReleasePlttKey from blue-dragon-awakened-shadow/src/auto/NNS_G3dPlttReleasePlttKey.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
s32 func_0202310c(void *arg0) {
    s32 temp_r2;

    (*(u16 *) ((s8 *) (arg0) + (0x32))) = (u16) ((*(u16 *) ((s8 *) (arg0) + (0x32))) & ~1);
    temp_r2                             = (*(s32 *) ((s8 *) (arg0) + (0x2C)));
    (*(s32 *) ((s8 *) (arg0) + (0x2C))) = 0;
    return temp_r2;
}
