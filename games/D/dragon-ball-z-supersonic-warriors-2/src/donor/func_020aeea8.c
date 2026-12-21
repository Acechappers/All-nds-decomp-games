/* compiler: 1.2/sp2p3  */
/* func_020548e4 from children-of-mana/src/auto/func_020548e4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020aef58();
extern s32 data_020dccd8;
void func_020aeea8(s32 arg0) {
    if (data_020dccd8 != 0) {
        return;
    }
    data_020dccd8 = 1;
    func_020aef58(arg0);
}
