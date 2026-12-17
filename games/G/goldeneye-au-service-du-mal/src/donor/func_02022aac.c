/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02022aac from goldeneye-rogue-agent/src/auto/func_02022aac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200a8c0();
extern s32 func_0202195c();
extern void *func_02021a7c();
extern s32 func_02021a8c();
extern M2C_UNK func_02021ba8();
s32 func_02022aac(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_02021a7c();
    temp_r0 = func_0202195c(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200a8c0((*(void **) ((s8 *) (temp_r4) + (4))) + 0x10, 4);
    if ((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (temp_r4) + (4)))) + (0x10))) == 0) {
        return 3;
    }
    func_02021ba8(0x10, arg0);
    var_r0 = func_02021a8c(0x10, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
