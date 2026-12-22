#include "m2c.h"

M2C_UNK func_021306b0(void *, s32);                 /* extern */
M2C_UNK func_02130ab4(void *, s32);                 /* extern */

s32 func_02131c00(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r1;

    temp_r0 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r0 != NULL) {
        func_021306b0(temp_r0, M2C_FIELD(arg0, s32 *, 8));
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r0_2 != NULL) {
        func_02130ab4(temp_r0_2, M2C_FIELD(arg0, s32 *, 8));
    }
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        temp_r0_3 = M2C_FIELD(arg0, void **, 0x10);
        if (temp_r0_3 != NULL) {
            M2C_FIELD(temp_r1, s32 *, 0x20) = (s32) M2C_FIELD(temp_r0_3, s32 *, 8);
        }
    }
    return 1;
}
