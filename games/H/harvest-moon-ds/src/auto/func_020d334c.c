#include "m2c.h"

M2C_UNK func_020d36e4(s32, s32);                    /* extern */
M2C_UNK func_020d6eec(s32, s32);                    /* extern */
M2C_UNK func_020daab0(s32, s32);                    /* extern */
M2C_UNK func_020dd270(s32, s32);                    /* extern */
M2C_UNK func_020f3fe0(s32, s32);                    /* extern */
extern M2C_UNK data_021931f4;
extern M2C_UNK data_02193524;

void func_020d334c(void *arg0, u32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = ((arg2 - 0x37) * 0xCC) + M2C_FIELD(arg0, s32 *, 4);
    switch (arg1) {
        case 1:
            if (temp_r4 == 0) {
                return;
            }
            func_020d36e4(temp_r4, arg2);
            return;
        case 2:
            if (temp_r4 == 0) {
                return;
            }
            func_020d6eec(temp_r4, arg2);
            return;
        case 3:
            if (temp_r4 == 0) {
                return;
            }
            func_020daab0(temp_r4, arg2);
            return;
        case 4:
            if (temp_r4 == 0) {
                return;
            }
            func_020dd270(temp_r4, arg2);
            return;
        default:
        case 0:
            if (temp_r4 == 0) {
                return;
            }
            func_020f3fe0(temp_r4, arg2);
            M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_02193524;
            M2C_FIELD(temp_r4, s32 *, 0x70)   = 0;
            M2C_FIELD(temp_r4, M2C_UNK **, 0) = &data_021931f4;
            return;
    }
}
