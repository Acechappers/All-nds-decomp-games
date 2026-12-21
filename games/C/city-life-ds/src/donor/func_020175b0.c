/* compiler: 2.0/sp1p5  */
/* NNS_G3dTexReleaseTexKey from blue-dragon-awakened-shadow/src/auto/NNS_G3dTexReleaseTexKey.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
void func_020175b0(void *arg0, s32 *arg1, s32 *arg2) {
    if (arg1 != ((void *) 0)) {
        (*(u16 *) ((s8 *) (arg0) + (0x10))) = (u16) ((*(u16 *) ((s8 *) (arg0) + (0x10))) & ~1);
        *arg1                               = (*(s32 *) ((s8 *) (arg0) + (8)));
        (*(s32 *) ((s8 *) (arg0) + (8)))    = 0;
    }
    if (arg2 == ((void *) 0)) {
        return;
    }
    (*(u16 *) ((s8 *) (arg0) + (0x20))) = (u16) ((*(u16 *) ((s8 *) (arg0) + (0x20))) & ~1);
    *arg2                               = (*(s32 *) ((s8 *) (arg0) + (0x18)));
    (*(s32 *) ((s8 *) (arg0) + (0x18))) = 0;
}
