#include "m2c.h"

extern M2C_UNK data_020c8518;

s32 func_0201ecd4(void *arg0) {
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 2);
    switch (temp_r1) {                              /* irregular */
        case 1:
            return M2C_FIELD(&data_020c8518, s32 *, 0x6E8) + (M2C_FIELD(arg0, u16 *, 0) << 5);
        case 4:
            return M2C_FIELD(&data_020c8518, s32 *, 0x6F0) + (M2C_FIELD(arg0, u16 *, 0) << 5);
        default:
            return 0;
    }
}
