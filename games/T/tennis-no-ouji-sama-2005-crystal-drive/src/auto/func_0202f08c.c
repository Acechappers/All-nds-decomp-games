/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0202f08c from goldeneye-rogue-agent/src/auto/func_0202f08c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02025c5c();
extern s32 func_0202e1cc();
extern void *func_0202e2ec();
extern s32 func_0202e2fc();
extern M2C_UNK func_0202e418();
s32 func_0202f08c(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_0202e2ec();
    temp_r0 = func_0202e1cc(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02025c5c((*(void **) ((s8 *) (temp_r4) + (4))) + 0x10, 4);
    if ((*(s32 *) ((s8 *) ((*(void **) ((s8 *) (temp_r4) + (4)))) + (0x10))) == 0) {
        return 3;
    }
    func_0202e418(0x10, arg0);
    var_r0 = func_0202e2fc(0x10, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
