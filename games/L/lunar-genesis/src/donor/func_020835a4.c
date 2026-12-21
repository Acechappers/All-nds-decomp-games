/* compiler: 1.2/sp2p3  */
/* func_02061dac from children-of-mana/src/auto/func_02061dac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02080f8c();
extern s32 func_020825dc();
extern void *func_020826fc();
extern s32 func_0208270c();
extern M2C_UNK func_02082860();
s32 func_020835a4(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_020826fc();
    temp_r0 = func_020825dc(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02080f8c((*(void **) ((s8 *) (temp_r4) + (4))) + 0xC, 4);
    if ((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (temp_r4) + (4)))) + (0xC))) == 0) {
        return 3;
    }
    func_02082860(0x10, arg0);
    var_r0 = func_0208270c(0x10, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
