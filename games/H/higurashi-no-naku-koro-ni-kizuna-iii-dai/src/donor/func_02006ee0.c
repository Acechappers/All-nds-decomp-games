/* compiler: 2.0/sp1p5  */
/* SND_Init from blue-dragon-awakened-shadow/src/auto/SND_Init.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02004a80(M2C_UNK *);
extern M2C_UNK func_02006f40();
extern M2C_UNK func_02007650();
extern s32 data_020fc4a4;
extern M2C_UNK data_020fc4a8;
void func_02006ee0(void) {
    if (data_020fc4a4 != 0) {
        return;
    }
    data_020fc4a4 = 1;
    func_02004a80(&data_020fc4a8);
    func_02006f40();
    func_02007650();
}
