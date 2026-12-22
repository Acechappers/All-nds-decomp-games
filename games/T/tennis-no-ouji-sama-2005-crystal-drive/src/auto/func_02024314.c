/* compiler: 1.2/sp2p3 */
/* func_0205876c from children-of-mana/src/auto/func_0205876c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02020c50(M2C_UNK);
extern void func_02026710(M2C_UNK);
extern s32 data_02042370;
extern s32 data_02048cb4;
extern s32 data_02048cb8;
void func_02024314(void) {
    if (data_02042370 != -1) {
        func_02026710(data_02042370);
    }
    func_02020c50(data_02048cb8);
    data_02048cb8 = 0;
    data_02048cb4 = 0;
}
