/* compiler: 1.2/sp2p3  */
/* func_02063928 from children-of-mana/src/auto/func_02063928.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006988(void);
extern void func_0200699c(M2C_UNK);
extern u32 data_020e5750;
s32 func_02008164(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02006988();
    if ((u32) arg0 > (u32) data_020e5750) {
        if ((u32) (arg0 - data_020e5750) < 0x80000000U) {
            var_r4 = 0;
        } else {
            var_r4 = 1;
        }
    } else if ((u32) (data_020e5750 - arg0) < 0x80000000U) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_0200699c(temp_r0);
    return var_r4;
}
