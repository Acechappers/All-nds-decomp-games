/* compiler: 2.0/sp1p5  */
/* SND_Init from blue-dragon-awakened-shadow/src/auto/SND_Init.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02055ec0(M2C_UNK *);
extern M2C_UNK func_020581bc();
extern M2C_UNK func_02058810();
extern s32 data_020e8490;
extern M2C_UNK data_020e8494;
void func_0205815c(void) {
    if (data_020e8490 != 0) {
        return;
    }
    data_020e8490 = 1;
    func_02055ec0(&data_020e8494);
    func_020581bc();
    func_02058810();
}
