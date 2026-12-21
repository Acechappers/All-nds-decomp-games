/* compiler: 2.0/sp1p5  */
/* GX_ResetBankForBGExtPltt from blue-dragon-awakened-shadow/src/auto/GX_ResetBankForBGExtPltt.c (same code in another game of
 * this workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207d7e0(M2C_UNK *);
extern M2C_UNK data_0213c5ba;
void func_0207d794(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_0207d7e0(&data_0213c5ba);
}
