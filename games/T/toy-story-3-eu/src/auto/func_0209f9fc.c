#include "m2c.h"

M2C_UNK func_02023810();                            /* extern */
M2C_UNK func_02023864(void *);                      /* extern */

s32 func_0209f9fc(void *arg0) {
    void *temp_r1;
    void *temp_r5;

    temp_r1 = M2C_FIELD(arg0, void **, 0x118);
    if (temp_r1 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r1, s8 *, 0x1D) = (s8) (M2C_FIELD(temp_r1, s8 *, 0x1D) - 1);
    temp_r5                        = M2C_FIELD(arg0, void **, 0x118);
    if (M2C_FIELD(temp_r5, s8 *, 0x1D) == 0) {
        M2C_FIELD(arg0, s32 *, 0xA4) = 0;
        if (temp_r5 != NULL) {
            if (M2C_FIELD(temp_r5, s32 *, 0) != 0) {
                func_02023810();
            }
            M2C_FIELD(temp_r5, s8 *, 0x1C)  = 0;
            M2C_FIELD(temp_r5, s32 *, 0)    = 0;
            M2C_FIELD(temp_r5, s32 *, 4)    = 0;
            M2C_FIELD(temp_r5, s32 *, 8)    = 0;
            M2C_FIELD(temp_r5, s32 *, 0xC)  = 0;
            M2C_FIELD(temp_r5, s32 *, 0x10) = 0;
            func_02023864(temp_r5);
        }
        M2C_FIELD(arg0, void **, 0x118) = NULL;
    }
    return 1;
}
