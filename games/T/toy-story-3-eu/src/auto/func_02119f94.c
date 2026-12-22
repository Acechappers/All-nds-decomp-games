#include "m2c.h"

void *func_020a03b4();                              /* extern */

s32 func_02119f94(s32 arg0, M2C_UNK arg1) {
    void *temp_r0;

    temp_r0 = func_020a03b4();
    if (temp_r0 != NULL) {
        if (M2C_FIELD(temp_r0, s32 *, 0x10) & 0x04000000) {
            return 1;
        }
        return M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s32(**)(void *, M2C_UNK), 0xC)(temp_r0, arg1);
    }
    return 0;
}
