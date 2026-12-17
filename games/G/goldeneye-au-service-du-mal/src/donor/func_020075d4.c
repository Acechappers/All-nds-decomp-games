/* compiler: 1.2/sp2p3  */
/* func_020588a8 from children-of-mana/src/auto/func_020588a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02005ca8(M2C_UNK);
extern void func_0200ba18(M2C_UNK);
extern s32 data_020b9ca4;
extern s32 data_020bf42c;
extern s32 data_020bf430;
extern s32 data_020bf434;
void func_020075d4(void) {
    if (data_020b9ca4 != -1) {
        func_0200ba18(data_020b9ca4);
    }
    func_02005ca8(data_020bf434);
    data_020bf434 = 0;
    data_020bf430 = 0;
    data_020bf42c = 0;
}
