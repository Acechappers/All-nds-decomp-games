/* compiler: 2.0/sp1p5  */
/* GX_ResetBankForOBJExtPltt from blue-dragon-awakened-shadow/src/auto/GX_ResetBankForOBJExtPltt.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02086b2c(M2C_UNK *);
extern M2C_UNK data_0217fd94;
void func_02086b60(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02086b2c(&data_0217fd94);
}
