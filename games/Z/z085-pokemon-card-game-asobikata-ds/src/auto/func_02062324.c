/* compiler: 2.0/sp1p5 -flag no-opt_rebuildlogicals */
#include "m2c.h"

s32 func_02062324(void *arg0) {
    s32 temp_r1;
    s32 var_r3;
    s32 var_r3_2;
    u32 temp_r2;
    u32 temp_r2_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_r1) {                              /* irregular */
        case 9:
            temp_r2 = M2C_FIELD(arg0, u32 *, 0xB0);
            var_r3  = 0;
            if ((temp_r2 > 7U) && ((u32) (M2C_FIELD(arg0, s32 *, 0x18) + 7) <= (u32) (temp_r2 - 1))) {
                var_r3 = 1;
            }
            return var_r3;
        case 13:
            temp_r2_2 = M2C_FIELD(arg0, u32 *, 0xFC);
            var_r3_2  = 0;
            if ((temp_r2_2 > 6U) && ((u32) (M2C_FIELD(arg0, s32 *, 0x1C) + 6) <= (u32) (temp_r2_2 - 1))) {
                var_r3_2 = 1;
            }
            return var_r3_2;
        default:
            return 0;
    }
}
