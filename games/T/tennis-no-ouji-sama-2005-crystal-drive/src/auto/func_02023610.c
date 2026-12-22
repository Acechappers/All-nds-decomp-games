/* compiler: 1.2/sp2p3 */
/* func_020588a8 from children-of-mana/src/auto/func_020588a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02021000(M2C_UNK);
extern void func_02026710(M2C_UNK);
extern s32 data_02042370;
extern s32 data_02048c9c;
extern s32 data_02048ca0;
extern s32 data_02048ca4;
void func_02023610(void) {
    if (data_02042370 != -1) {
        func_02026710(data_02042370);
    }
    func_02021000(data_02048ca4);
    data_02048ca4 = 0;
    data_02048ca0 = 0;
    data_02048c9c = 0;
}
