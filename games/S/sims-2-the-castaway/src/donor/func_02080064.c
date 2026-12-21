/* compiler: 1.2/sp2p3  */
/* func_0205e46c from children-of-mana/src/auto/func_0205e46c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207c148(void);
extern void func_0207c15c(M2C_UNK);
extern s32 data_020c76d8;
s32 func_02080064(void) {
    s32 temp_r0;

    temp_r0 = func_0207c148();
    if (data_020c76d8 != 0) {
        func_0207c15c(temp_r0);
        return 0;
    }
    data_020c76d8 = 1;
    func_0207c15c(temp_r0);
    return 1;
}
