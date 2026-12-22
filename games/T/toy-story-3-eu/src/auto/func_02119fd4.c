#include "m2c.h"

void *func_02023554(M2C_UNK);                       /* extern */
M2C_UNK func_020a113c();                            /* extern */
extern M2C_UNK data_021a2060;

void *func_02119fd4(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_02023554(0x7C);
    if (temp_r0 != NULL) {
        func_020a113c();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_021a2060;
        M2C_FIELD(temp_r0, s32 *, 0x70)   = arg0;
        M2C_FIELD(temp_r0, s32 *, 0x74)   = arg1;
        M2C_FIELD(temp_r0, s32 *, 0x78)   = arg2;
        M2C_FIELD(temp_r0, s32 *, 0x10)   = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x10) | 0x4004) & ~3);
    }
    return temp_r0;
}
