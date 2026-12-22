#include "m2c.h"

extern M2C_UNK data_021b0468;

s8 *func_020944c4(s32 arg0) {
    s8 *temp_r0;

    if ((M2C_FIELD(&data_021b0468, void **, 8) != NULL) && (arg0 >= 0)) {
        temp_r0 = M2C_FIELD(M2C_FIELD(&data_021b0468, void **, 8), s32 *, 0xC) + arg0;
        if ((temp_r0 != NULL) && (*temp_r0 != 0)) {
            return temp_r0;
        }
    }
    return NULL;
}
