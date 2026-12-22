/* GX_ResetBankForSubBGExtPltt from blue-dragon-awakened-shadow/src/auto/GX_ResetBankForSubBGExtPltt.c (same code in another
 * game of this workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020206e0(M2C_UNK *);
extern M2C_UNK data_02048c8a;
void func_020205bc(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_020206e0(&data_02048c8a);
}
