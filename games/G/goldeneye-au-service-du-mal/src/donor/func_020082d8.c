/* compiler: 1.2/sp2p3  */
/* func_0205876c from children-of-mana/src/auto/func_0205876c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020058f8(M2C_UNK);
extern void func_0200ba18(M2C_UNK);
extern s32 data_020b9ca4;
extern s32 data_020bf444;
extern s32 data_020bf448;
void func_020082d8(void) {
    if (data_020b9ca4 != -1) {
        func_0200ba18(data_020b9ca4);
    }
    func_020058f8(data_020bf448);
    data_020bf448 = 0;
    data_020bf444 = 0;
}
