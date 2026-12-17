/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0206f75c from goldeneye-rogue-agent/src/auto/func_0206f75c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0200c104(M2C_UNK, void *, s32);
extern s32 func_0209469c();
extern u32 func_0209484c();
extern s32 func_0209485c();
extern u16 data_020dc344;
extern M2C_UNK data_020dc360;
s32 func_0206f900(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;

    temp_r0 = func_0209469c();
    if ((temp_r0 == 0) || (temp_r0 == 4) || (temp_r0 == 2)) {
        if (func_0209484c() > 1U) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    } else {
        var_r0 = 1;
    }
    if (var_r0 == 0) {
        data_020dc344 = 0;
        return 0;
    }
    var_r0_2 = func_0209485c();
    if (var_r0_2 >= 0x400) {
        var_r0_2 = 0x400;
    }
    if ((u32) (data_020dc344 + arg1) > (u32) var_r0_2) {
        data_020dc344 = 0;
    }
    func_0200c104(arg0, (M2C_UNK *) ((s8 *) &data_020dc360 + data_020dc344), arg1);
    data_020dc344 += arg1;
    return 1;
}
