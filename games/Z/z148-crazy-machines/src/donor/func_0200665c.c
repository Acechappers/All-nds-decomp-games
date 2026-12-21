/* compiler: 2.0/sp1p5  */
/* SND_Init from blue-dragon-awakened-shadow/src/auto/SND_Init.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020043ec(M2C_UNK *);
extern M2C_UNK func_02006694();
extern M2C_UNK func_02006d74();
extern s32 data_02105b5c;
extern M2C_UNK data_02105b60;
void func_0200665c(void) {
    if (data_02105b5c != 0) {
        return;
    }
    data_02105b5c = 1;
    func_020043ec(&data_02105b60);
    func_02006694();
    func_02006d74();
}
