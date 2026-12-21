/* compiler: 2.0/sp1p5 -pid */
#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */

s32 func_020730bc(void *arg0, void *arg1) {
    s32 var_r1;
    u32 temp_r0;
    void *temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    var_r1  = 1;
    if ((temp_r0 <= 6U) && ((1 << temp_r0) & 0x43)) {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        func_0207194c();
    }
    M2C_FIELD(arg0, void **, 4) = arg1;
    temp_r0_2                   = M2C_FIELD(arg1, void **, 0x20);
    if ((temp_r0_2 != NULL) && (temp_r0_2 != arg0)) {
        func_0207194c();
    }
    M2C_FIELD(arg1, void **, 0x20)     = arg0;
    M2C_FIELD(arg0, u32 *, 8)          = 1U;
    return M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
