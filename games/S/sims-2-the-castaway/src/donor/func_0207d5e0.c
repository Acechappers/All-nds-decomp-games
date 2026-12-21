/* compiler: 1.2/sp2p3  */
/* func_02063718 from children-of-mana/src/auto/func_02063718.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207b094(void);
extern M2C_UNK func_0207c148(void);
extern void func_0207c15c(M2C_UNK);
s32 func_0207d5e0(void) {
    s32 temp_r0;
    s32 temp_r4;

    if (func_0207b094() == 0) {
        return 1;
    }
    temp_r0             = func_0207c148();
    *(s32 *) 0x04FFF200 = 0x10;
    temp_r4             = *(s32 *) 0x04FFF200;
    func_0207c15c(temp_r0);
    if (temp_r4 != 0) {
        return 1;
    }
    return 0;
}
