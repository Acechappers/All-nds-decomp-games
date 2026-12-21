/* compiler: 1.2/sp2p3  */
/* func_02073cc0 from children-of-mana/src/auto/func_02073cc0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020847a4(s32, M2C_UNK);
extern s32 data_0213f018;
void func_02085ed8(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020847a4(arg0, 0);
    data_0213f018 &= ~arg0;
}
