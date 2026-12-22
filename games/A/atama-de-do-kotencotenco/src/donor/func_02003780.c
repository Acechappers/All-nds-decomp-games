/* compiler: 1.2/sp2p3  */
/* func_020585a4 from children-of-mana/src/auto/func_020585a4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02001b1c(M2C_UNK);
extern void func_0200803c(M2C_UNK);
extern s32 data_020342c4;
extern s32 data_020352bc;
void func_02003780(void) {
    if (data_020342c4 != -1) {
        func_0200803c(data_020342c4);
    }
    func_02001b1c(data_020352bc);
    data_020352bc = 0;
}
