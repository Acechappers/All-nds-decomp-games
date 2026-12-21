/* compiler: 2.0/sp1p5  */
/* GXS_EndLoadBGExtPltt from blue-dragon-awakened-shadow/src/auto/GXS_EndLoadBGExtPltt.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02052c40(M2C_UNK);
extern void func_02053fb8(M2C_UNK);
extern s32 data_020c4e14;
extern s32 data_020e7f78;
void func_02053810(void) {
    if (data_020c4e14 != -1) {
        func_02053fb8(data_020c4e14);
    }
    func_02052c40(data_020e7f78);
    data_020e7f78 = 0;
}
