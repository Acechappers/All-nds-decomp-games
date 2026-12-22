/* compiler: 1.2/sp2p3 */
/* func_020585a4 from children-of-mana/src/auto/func_020585a4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0202093c(M2C_UNK);
extern void func_02026710(M2C_UNK);
extern s32 data_02042370;
extern s32 data_02048c90;
void func_020233f0(void) {
    if (data_02042370 != -1) {
        func_02026710(data_02042370);
    }
    func_0202093c(data_02048c90);
    data_02048c90 = 0;
}
