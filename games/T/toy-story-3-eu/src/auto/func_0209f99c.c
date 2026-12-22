#include "m2c.h"

void *func_02023554(M2C_UNK);                       /* extern */

void *func_0209f99c(void *arg0) {
    void *temp_r0;
    void *temp_r1;

    if (M2C_FIELD(arg0, void **, 0x118) == NULL) {
        temp_r0 = func_02023554(0x20);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s8 *, 0x1C)  = 0;
            M2C_FIELD(temp_r0, s8 *, 0x1D)  = 0;
            M2C_FIELD(temp_r0, s32 *, 0)    = 0;
            M2C_FIELD(temp_r0, s32 *, 4)    = 0;
            M2C_FIELD(temp_r0, s32 *, 8)    = 0;
            M2C_FIELD(temp_r0, s32 *, 0xC)  = 0;
            M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
        }
        M2C_FIELD(arg0, void **, 0x118) = temp_r0;
    }
    temp_r1                        = M2C_FIELD(arg0, void **, 0x118);
    M2C_FIELD(temp_r1, s8 *, 0x1D) = (s8) (M2C_FIELD(temp_r1, s8 *, 0x1D) + 1);
    return M2C_FIELD(arg0, void **, 0x118);
}
