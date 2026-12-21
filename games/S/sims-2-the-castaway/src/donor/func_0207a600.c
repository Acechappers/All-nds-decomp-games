/* compiler: 1.2/sp2p3  */
/* func_02008e88 from code-lyoko/src/auto/func_02008e88.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0207c148();
extern M2C_UNK func_0207c15c();
extern M2C_UNK data_020c5730;
s32 func_0207a600(s32 arg0) {
    M2C_UNK m2c_irq;
    s32 temp_r4;

    m2c_irq                                      = func_0207c148();
    temp_r4                                      = (*(s32 *) ((s8 *) (&data_020c5730) + (0xC)));
    (*(s32 *) ((s8 *) (&data_020c5730) + (0xC))) = arg0;
    func_0207c15c(m2c_irq);
    return temp_r4;
}
