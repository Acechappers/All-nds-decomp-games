/* compiler: dsi/1.1  */
#include "m2c.h"

s32 func_021147c0();                             /* extern */

void func_0210c038(void *arg0) {
    s32 var_r5;
    void *var_r0;

    var_r5                   = 0;
    M2C_FIELD(arg0, u8 *, 4) = (u8) ((u8) (M2C_FIELD(arg0, u8 *, 4) & 0xF7) & 0xEF);
    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (func_021147c0() != 0)) {
        var_r5 = 1;
    }
    if (var_r5 == 0) {
        var_r0 = NULL;
    } else {
        var_r0 = func_021147c0(M2C_FIELD(arg0, s32 *, 0x14)) + 0x40;
    }
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(var_r0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
}
