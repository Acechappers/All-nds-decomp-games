#include "m2c.h"

s32 func_020622bc(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    switch (temp_r1) {                              /* irregular */
        case 9:
            if (((u32) M2C_FIELD(arg0, u32 *, 0xB0) > 7U) && (M2C_FIELD(arg0, s32 *, 0x18) != 0)) {
                return 1;
            }
            return 0;
        case 13:
            if (((u32) M2C_FIELD(arg0, u32 *, 0xFC) > 6U) && (M2C_FIELD(arg0, s32 *, 0x1C) != 0)) {
                return 1;
            }
            return 0;
        default:
            return 0;
    }
}
