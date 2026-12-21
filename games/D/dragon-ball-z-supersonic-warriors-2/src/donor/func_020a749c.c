/* compiler: 1.2/sp2p3  */
/* func_020585a4 from children-of-mana/src/auto/func_020585a4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020a550c(M2C_UNK);
extern void func_020ab1f8(M2C_UNK);
extern s32 data_020d50d4;
extern s32 data_020dad2c;
void func_020a749c(void) {
    if (data_020d50d4 != -1) {
        func_020ab1f8(data_020d50d4);
    }
    func_020a550c(data_020dad2c);
    data_020dad2c = 0;
}
