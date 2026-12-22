/* compiler: 1.2/sp2p3  */
/* func_0206397c from children-of-mana/src/auto/func_0206397c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007c50(void);
extern void func_02007c64(M2C_UNK);
extern s32 data_020356e0;
extern s32 data_020356e4;
extern s32 data_020356fc;
s32 func_02008e5c(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02007c50();
    if (data_020356e4 == 0) {
        var_r4 = data_020356e0;
    } else {
        var_r4 = data_020356fc;
    }
    func_02007c64(temp_r0);
    return var_r4;
}
