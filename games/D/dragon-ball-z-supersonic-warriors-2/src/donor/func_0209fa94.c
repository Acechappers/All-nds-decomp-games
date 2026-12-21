/* compiler: 1.2/sp2p3  */
/* func_02073cc0 from children-of-mana/src/auto/func_02073cc0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020abdf8(s32, M2C_UNK);
extern s32 data_020d9498;
void func_0209fa94(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020abdf8(arg0, 0);
    data_020d9498 &= ~arg0;
}
