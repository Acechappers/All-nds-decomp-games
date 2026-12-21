/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_020c52cc(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1                       = arg1;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    if (var_r1 > 0) {
        if (var_r1 > 0xFFFF) {
            var_r1 -= 0x10000;
        }
        M2C_FIELD(arg0, s32 *, 0xE8) = 1;
        M2C_FIELD(arg0, s32 *, 0xE4) = var_r1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
}
