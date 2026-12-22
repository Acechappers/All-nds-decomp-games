/* compiler: 1.2/sp2p3  */
/* func_0205876c from children-of-mana/src/auto/func_0205876c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02001d7c(M2C_UNK);
extern void func_0200803c(M2C_UNK);
extern s32 data_020342c4;
extern s32 data_020352d0;
extern s32 data_020352c0;
void func_02004604(void) {
    if (data_020342c4 != -1) {
        func_0200803c(data_020342c4);
    }
    func_02001d7c(data_020352c0);
    data_020352c0 = 0;
    data_020352d0 = 0;
}
