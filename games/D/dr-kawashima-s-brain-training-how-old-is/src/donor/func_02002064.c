/* compiler: 2.0/sp1p5  */
/* GX_ResetBankForSubOBJExtPltt from blue-dragon-awakened-shadow/src/auto/GX_ResetBankForSubOBJExtPltt.c (same code in another
 * game of this workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02002174(M2C_UNK *);
extern M2C_UNK data_020d61a0;
void func_02002064(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_02002174(&data_020d61a0);
}
