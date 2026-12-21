/* compiler: 1.2/sp2p3  */
/* func_0206397c from children-of-mana/src/auto/func_0206397c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207c148(void);
extern void func_0207c15c(M2C_UNK);
extern s32 data_020c5b30;
extern s32 data_020c5b34;
extern s32 data_020c5b4c;
s32 func_0207d844(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_0207c148();
    if (data_020c5b34 == 0) {
        var_r4 = data_020c5b30;
    } else {
        var_r4 = data_020c5b4c;
    }
    func_0207c15c(temp_r0);
    return var_r4;
}
