/* compiler: 1.2/sp2p3  */
/* func_020548e4 from children-of-mana/src/auto/func_020548e4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200fae0();
extern s32 data_020c14d8;
void func_0200fa10(s32 arg0) {
    if (data_020c14d8 != 0) {
        return;
    }
    data_020c14d8 = 1;
    func_0200fae0(arg0);
}
