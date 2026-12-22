/* compiler: 1.2/sp2p3 */
/* func_0205876c from children-of-mana/src/auto/func_0205876c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02020f48(M2C_UNK);
extern void func_02026710(M2C_UNK);
extern s32 data_02042370;
extern s32 data_02048c94;
extern s32 data_02048c98;
void func_020234d4(void) {
    if (data_02042370 != -1) {
        func_02026710(data_02042370);
    }
    func_02020f48(data_02048c98);
    data_02048c98 = 0;
    data_02048c94 = 0;
}
