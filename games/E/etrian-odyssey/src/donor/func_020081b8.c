/* compiler: 1.2/sp2p3  */
/* func_0206397c from children-of-mana/src/auto/func_0206397c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006988(void);
extern void func_0200699c(M2C_UNK);
extern s32 data_020e5750;
extern s32 data_020e5754;
extern s32 data_020e576c;
s32 func_020081b8(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02006988();
    if (data_020e5754 == 0) {
        var_r4 = data_020e5750;
    } else {
        var_r4 = data_020e576c;
    }
    func_0200699c(temp_r0);
    return var_r4;
}
