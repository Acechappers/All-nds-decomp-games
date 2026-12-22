/* compiler: 1.2/sp2p3 */
/* func_020585a4 from children-of-mana/src/auto/func_020585a4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020208b0(M2C_UNK);
extern void func_02026710(M2C_UNK);
extern s32 data_02042370;
extern s32 data_02048ca8;
void func_0202330c(void) {
    if (data_02042370 != -1) {
        func_02026710(data_02042370);
    }
    func_020208b0(data_02048ca8);
    data_02048ca8 = 0;
}
