/* compiler: 2.0/sp1p5  */
/* func_0200f818 from blue-dragon-awakened-shadow/src/auto/func_0200f818.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200a7e4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);
extern M2C_UNK func_0200b234();
extern M2C_UNK *data_020db364;
extern M2C_UNK func_0200a504;
void func_0200a9e4(M2C_UNK arg0, s32 arg1) {
    M2C_UNK *temp_r4;

    temp_r4       = data_020db364;
    data_020db364 = &func_0200a504;
    func_0200b234();
    data_020db364 = temp_r4;
    func_0200a7e4(0xE, 0, 0, arg0, arg1);
}
