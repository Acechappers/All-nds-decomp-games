#include "m2c.h"

s32 func_020378b8(void *arg0) {
    void **temp_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x8C);
    if (temp_r1 != NULL) {
        temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void ***, 0xF54);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 8)(temp_r0, M2C_FIELD(temp_r1, s32 *, 4));
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0x24) = arg0;
    return 0;
}
