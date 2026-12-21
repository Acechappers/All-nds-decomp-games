/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_0200c104(M2C_UNK, void *, s32);        /* extern */
s32 func_0209420c();                                /* extern */
u32 func_020943bc();                                /* extern */
s32 func_020943cc();                                /* extern */
extern u16 data_020dbe64;
extern M2C_UNK data_020dbe80;

s32 func_0206f75c(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;

    temp_r0 = func_0209420c();
    if ((temp_r0 == 0) || (temp_r0 == 4) || (temp_r0 == 2)) {
        if (func_020943bc() > 1U) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    } else {
        var_r0 = 1;
    }
    if (var_r0 == 0) {
        data_020dbe64 = 0;
        return 0;
    }
    var_r0_2 = func_020943cc();
    if (var_r0_2 >= 0x400) {
        var_r0_2 = 0x400;
    }
    if ((u32) (data_020dbe64 + arg1) > (u32) var_r0_2) {
        data_020dbe64 = 0;
    }
    func_0200c104(arg0, (M2C_UNK *) ((s8 *) &data_020dbe80 + data_020dbe64), arg1);
    data_020dbe64 += arg1;
    return 1;
}
