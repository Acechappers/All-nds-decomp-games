/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200739c();                /* extern */
s32 func_0200fcfc();       /* extern */
void *func_0200fe1c();                              /* extern */
s32 func_0200fea4();                /* extern */
M2C_UNK func_0200ffd0();            /* extern */

s32 func_02010d7c(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_0200fe1c();
    temp_r0 = func_0200fcfc(2, 9, 0xA);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0200739c(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 0xC) == 0) {
        return 3;
    }
    func_0200ffd0(0x10, arg0);
    var_r0 = func_0200fea4(0x10, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
