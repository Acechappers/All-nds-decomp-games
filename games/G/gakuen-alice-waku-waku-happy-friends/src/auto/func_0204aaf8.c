#include "m2c.h"

s32 func_0204aaf8(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;
    s32 var_r1_2;

    switch (arg1) {                                 /* irregular */
        case 0:
            var_r1 = M2C_FIELD(arg0, s32 *, 0x20) + (M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg0, s32 *, 0xC));
            if ((s32) (var_r1 & 0xFFF) >= 0x800) {
                var_r1 += 0x1000;
            }
            return var_r1 & ~0xFFF;
        case 1:
            temp_r1  = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0xC);
            var_r1_2 = temp_r1 >> 1;
            if ((s32) (0xFFF & (temp_r1 >> 1)) >= 0x800) {
                var_r1_2 += 0x1000;
            }
            return var_r1_2 & ~0xFFF;
        default:
            return -1;
    }
}
