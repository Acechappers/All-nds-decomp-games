/* compiler: 1.2/sp2p3  */
/* func_02061dac from children-of-mana/src/auto/func_02061dac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02005b34();
extern s32 func_0200e578();
extern void *func_0200e698();
extern s32 func_0200e6a8();
extern M2C_UNK func_0200e7d4();
s32 func_0200eaa4(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_0200e698();
    temp_r0 = func_0200e578(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02005b34((*(void **) ((s8 *) (temp_r4) + (4))) + 0xC, 4);
    if ((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (temp_r4) + (4)))) + (0xC))) == 0) {
        return 3;
    }
    func_0200e7d4(0x10, arg0);
    var_r0 = func_0200e6a8(0x10, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
