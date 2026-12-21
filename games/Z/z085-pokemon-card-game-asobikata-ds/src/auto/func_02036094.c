#include "m2c.h"

void func_02036094(void *arg0) {
    M2C_UNK (*temp_r3)(s32, s32, void *);

    temp_r3 = M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, void *), 0x18);
    if (temp_r3 == NULL) {
        return;
    }
    temp_r3(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x28), arg0);
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
