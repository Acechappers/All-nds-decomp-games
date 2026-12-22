/* GX_ResetBankForSubOBJExtPltt from blue-dragon-awakened-shadow/src/auto/GX_ResetBankForSubOBJExtPltt.c (same code in another
 * game of this workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020206e0(M2C_UNK *);
extern M2C_UNK data_02048c8c;
void func_02020594(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_020206e0(&data_02048c8c);
}
