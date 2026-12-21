/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

M2C_UNK func_0200a8c0();                /* extern */
s32 func_0202195c();       /* extern */
void *func_02021a7c();                              /* extern */
s32 func_02021a8c();                /* extern */
M2C_UNK func_02021ba8();            /* extern */

s32 func_02022aac(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_02021a7c();
    temp_r0 = func_0202195c(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200a8c0(M2C_FIELD(temp_r4, void **, 4) + 0x10, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 0x10) == 0) {
        return 3;
    }
    func_02021ba8(0x10, arg0);
    var_r0 = func_02021a8c(0x10, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
