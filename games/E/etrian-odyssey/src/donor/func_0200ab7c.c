/* compiler: 1.2/sp2p3  */
/* func_020548e4 from children-of-mana/src/auto/func_020548e4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200abd8();
extern s32 data_020e7318;
void func_0200ab7c(s32 arg0) {
    if (data_020e7318 != 0) {
        return;
    }
    data_020e7318 = 1;
    func_0200abd8(arg0);
}
