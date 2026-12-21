#include "m2c.h"

s32 func_0208ef9c(s32 *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r2;
    u32 temp_r1;

    temp_r0 = *arg0;
    temp_r1 = (u32) (temp_r0 << 0x1A) >> 0x1E;
    if (((u32) (temp_r0 << 0x18) >> 0x1F) != 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    var_r0 = 0xA;
    switch (temp_r1) {                              /* irregular */
        default:
            return 0xA;
        case 1:
            if (var_r2 != 0) {
                var_r0 = 0xD;
            }
            return var_r0;
        case 2:
            if (var_r2 != 0) {
                var_r0_2 = 0xE;
            } else {
                var_r0_2 = 0xB;
            }
            return var_r0_2;
        case 3:
            if (var_r2 != 0) {
                return 0xF;
            }
            return 0xC;
    }
}
