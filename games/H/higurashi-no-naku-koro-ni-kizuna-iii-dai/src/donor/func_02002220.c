/* compiler: 2.0/sp1p5  */
/* GX_ResetBankForSubBGExtPltt from blue-dragon-awakened-shadow/src/auto/GX_ResetBankForSubBGExtPltt.c (same code in another
 * game of this workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02002118(M2C_UNK *);
extern M2C_UNK data_020fc05a;
void func_02002220(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02002118(&data_020fc05a);
}
