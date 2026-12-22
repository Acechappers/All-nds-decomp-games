#include "m2c.h"

void *func_0204e330();                       /* extern */
extern M2C_UNK data_0209f788;
extern M2C_UNK data_0209f7fc;
extern void *data_020b8bf0;

s32 func_02064bb4(void) {
    void *temp_r0;
    void *temp_r2;

    if (data_020b8bf0 != NULL) {
        return 0;
    }
    temp_r0 = func_0204e330(0x14);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0209f788;
        M2C_FIELD(temp_r0, M2C_UNK **, 4) = &data_0209f7fc;
        temp_r2                           = temp_r0 + 4;
        M2C_FIELD(temp_r2, s32 *, 4)      = 0;
        M2C_FIELD(temp_r2, s32 *, 8)      = 0;
        M2C_FIELD(temp_r0, s32 *, 0x10)   = 0;
        M2C_FIELD(temp_r0, void **, 8)    = temp_r2;
        M2C_FIELD(temp_r0, void **, 0xC)  = temp_r2;
    }
    data_020b8bf0 = temp_r0;
    if (temp_r0 == NULL) {
        return 0;
    }
    return 1;
}
