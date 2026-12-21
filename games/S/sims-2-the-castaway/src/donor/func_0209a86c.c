/* compiler: 1.2/sp2p3  */
/* func_02073cc0 from children-of-mana/src/auto/func_02073cc0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207d344(s32, M2C_UNK);
extern s32 data_020d476c;
void func_0209a86c(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_0207d344(arg0, 0);
    data_020d476c &= ~arg0;
}
