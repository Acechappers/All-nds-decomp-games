/* compiler: 1.2/sp2p3  */
/* func_0205e46c from children-of-mana/src/auto/func_0205e46c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006988(void);
extern void func_0200699c(M2C_UNK);
extern s32 data_020e73e4;
s32 func_0200c4d8(void) {
    s32 temp_r0;

    temp_r0 = func_02006988();
    if (data_020e73e4 != 0) {
        func_0200699c(temp_r0);
        return 0;
    }
    data_020e73e4 = 1;
    func_0200699c(temp_r0);
    return 1;
}
