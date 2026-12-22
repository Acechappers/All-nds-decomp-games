/* compiler: 1.2/sp2p3  */
/* func_020588a8 from children-of-mana/src/auto/func_020588a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0200226c(M2C_UNK);
extern void func_0200803c(M2C_UNK);
extern s32 data_020342c4;
extern s32 data_020352b0;
extern s32 data_020352b4;
extern s32 data_020352b8;
void func_02003a84(void) {
    if (data_020342c4 != -1) {
        func_0200803c(data_020342c4);
    }
    func_0200226c(data_020352b8);
    data_020352b8 = 0;
    data_020352b4 = 0;
    data_020352b0 = 0;
}
