/* compiler: 2.0/sp1p5  */
/* GX_EndLoadTexPltt from blue-dragon-awakened-shadow/src/auto/GX_EndLoadTexPltt.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02052a20(M2C_UNK);
extern void func_02053fb8(M2C_UNK);
extern s32 data_020c4e14;
extern M2C_UNK data_020e7f94;
void func_02053ad8(void) {
    if (data_020c4e14 != -1) {
        func_02053fb8(data_020c4e14);
    }
    func_02052a20((*(s32 *) ((s8 *) (&data_020e7f94) + (0xC))));
    (*(s32 *) ((s8 *) (&data_020e7f94) + (0xC))) = 0;
    (*(s32 *) ((s8 *) (&data_020e7f94) + (8)))   = 0;
}
