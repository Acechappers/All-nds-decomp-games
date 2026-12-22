/* compiler: 2.0/sp1p5  */
/* GX_ResetBankForOBJExtPltt from blue-dragon-awakened-shadow/src/auto/GX_ResetBankForOBJExtPltt.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02001ae4(M2C_UNK *);
extern M2C_UNK data_02035298;
void func_02001a74(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02001ae4(&data_02035298);
}
