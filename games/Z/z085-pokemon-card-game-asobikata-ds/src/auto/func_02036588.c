#include "m2c.h"

s32 func_02036588(void *arg0, void *arg1) {
    s32 temp_r2;

    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x6C);
    temp_r2                   = M2C_FIELD(arg0, s32 *, 0x6C);
    switch (temp_r2) {                              /* irregular */
        case 1:
            M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
            M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x70);
            return 3;
        case 5:
            M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
            return 2;
        default:
            return 1;
    }
}
