/* compiler: 1.2/sp2p3 */
/* func_020585a4 from children-of-mana/src/auto/func_020585a4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02005558(M2C_UNK);
extern void func_0200ba18(M2C_UNK);
extern s32 data_020b9ca4;
extern s32 data_020bf438;
void func_020072d0(void) {
    if (data_020b9ca4 != -1) {
        func_0200ba18(data_020b9ca4);
    }
    func_02005558(data_020bf438);
    data_020bf438 = 0;
}
