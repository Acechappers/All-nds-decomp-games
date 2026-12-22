#include "m2c.h"

M2C_UNK func_02114f00(void *, M2C_UNK, s32, M2C_UNK); /* extern */

s32 func_02056bc0(void *arg0) {
    void *temp_r0;
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x14);
        if (temp_r0 != NULL) {
            temp_r1 = M2C_FIELD(temp_r0, void **, 0xE4);
            if ((temp_r1 != NULL) && (M2C_FIELD(temp_r1, s32 *, 0x1E0) != 0x3A)) {
                func_02114f00(temp_r0, 0x3A, M2C_FIELD(arg0, s32 *, 0x64), 0);
                return 1;
            }
        }
    }
    return 0;
}
