/* compiler: 1.2/sp2p3  */
/* func_02008e3c from code-lyoko/src/auto/func_02008e3c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006988();
extern M2C_UNK func_0200699c();
extern u32 data_020e53a4;
u32 func_02004ce4(void) {
    M2C_UNK m2c_irq;
    M2C_UNK saved_reg_r4;
    u32 var_r4;

    var_r4  = saved_reg_r4;
    m2c_irq = func_02006988();
    if ((u32) data_020e53a4 < -1U) {
        var_r4 = data_020e53a4;
        data_020e53a4 += 1;
    }
    func_0200699c(m2c_irq);
    return var_r4;
}
