#include "m2c.h"

s32 func_0213193c(void *arg0, void *arg1) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x48);
    if ((temp_r3 != NULL) && (((s32) M2C_FIELD(temp_r3, u16 *, 2) >> 0xB) & 1)) {
        M2C_FIELD(arg1, s16 *, 0) = (s16) M2C_FIELD(temp_r3, s16 *, 8);
        M2C_FIELD(arg1, s16 *, 2) = (s16) M2C_FIELD(temp_r3, s16 *, 0xA);
        M2C_FIELD(arg1, s16 *, 4) = (s16) M2C_FIELD(temp_r3, s16 *, 0xC);
        M2C_FIELD(arg1, s16 *, 6) = (s16) M2C_FIELD(temp_r3, s16 *, 0xE);
        return 1;
    }
    return 0;
}
