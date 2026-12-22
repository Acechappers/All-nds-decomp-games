/* compiler: 1.2/sp2p3  */
/* func_02008e04 from code-lyoko/src/auto/func_02008e04.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02007c50();
extern M2C_UNK func_02007c64();
extern s32 data_02035348;
s32 func_02005de0(void) {
    M2C_UNK m2c_irq;
    s32 var_r4;

    m2c_irq = func_02007c50();
    var_r4  = 0;
    if (data_02035348 != 0) {
        var_r4 = data_02035348;
        data_02035348 -= 1;
    }
    func_02007c64(m2c_irq);
    return var_r4;
}
