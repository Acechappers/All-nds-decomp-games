/* compiler: 1.2/sp2p3 */
/* func_020548e4 from children-of-mana/src/auto/func_020548e4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02029d94();
extern s32 data_0204abf8;
void func_02029cc4(s32 arg0) {
    if (data_0204abf8 != 0) {
        return;
    }
    data_0204abf8 = 1;
    func_02029d94(arg0);
}
