/* compiler: 1.2/sp2p3  */
/* func_0205876c from children-of-mana/src/auto/func_0205876c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02005bf0(M2C_UNK);
extern void func_0200ba18(M2C_UNK);
extern s32 data_020b9ca4;
extern s32 data_020bf424;
extern s32 data_020bf428;
void func_02007498(void) {
    if (data_020b9ca4 != -1) {
        func_0200ba18(data_020b9ca4);
    }
    func_02005bf0(data_020bf428);
    data_020bf428 = 0;
    data_020bf424 = 0;
}
