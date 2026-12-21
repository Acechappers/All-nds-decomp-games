/* compiler: 1.2/sp2p3  */
/* func_02061dac from children-of-mana/src/auto/func_02061dac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02043f20();
extern s32 func_0204c6fc();
extern void *func_0204c81c();
extern s32 func_0204c8a4();
extern M2C_UNK func_0204c9d0();
s32 func_0204d768(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_0204c81c();
    temp_r0 = func_0204c6fc(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02043f20((*(void **) ((s8 *) (temp_r4) + (4))) + 0xC, 4);
    if ((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (temp_r4) + (4)))) + (0xC))) == 0) {
        return 3;
    }
    func_0204c9d0(0x10, arg0);
    var_r0 = func_0204c8a4(0x10, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
