/* compiler: 2.0/sp1p5  */
/* FS_Init from blue-dragon-awakened-shadow/src/auto/FS_Init.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020514e8();
extern s32 data_020e7e80;
void func_02050ed8(s32 arg0) {
    if (data_020e7e80 != 0) {
        return;
    }
    data_020e7e80 = 1;
    func_020514e8(arg0);
}
