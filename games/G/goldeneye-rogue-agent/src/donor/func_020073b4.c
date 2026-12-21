/* compiler: 1.2/sp2p3  */
/* func_020585a4 from children-of-mana/src/auto/func_020585a4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020055e4(M2C_UNK);
extern void func_0200ba18(M2C_UNK);
extern s32 data_020b9764;
extern s32 data_020bef40;
void func_020073b4(void) {
    if (data_020b9764 != -1) {
        func_0200ba18(data_020b9764);
    }
    func_020055e4(data_020bef40);
    data_020bef40 = 0;
}
