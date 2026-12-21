/* compiler: 1.2/sp2p3  */
/* func_02008e04 from code-lyoko/src/auto/func_02008e04.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207c148();
extern M2C_UNK func_0207c15c();
extern s32 data_020c571c;
s32 func_0207a57c(void) {
    M2C_UNK m2c_irq;
    s32 var_r4;

    m2c_irq = func_0207c148();
    var_r4  = 0;
    if (data_020c571c != 0) {
        var_r4 = data_020c571c;
        data_020c571c -= 1;
    }
    func_0207c15c(m2c_irq);
    return var_r4;
}
