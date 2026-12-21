#include "m2c.h"

void func_02050968(void *arg0, s16 arg1, s16 arg2) {
    void **temp_r0;

    if (M2C_FIELD(arg0, u16 *, 0xC) == 0xFFFF) {
        return;
    }
    temp_r0                      = M2C_FIELD(arg0, void ***, 0x1C);
    M2C_FIELD(arg0, s16 *, 0x3C) = arg1;
    M2C_FIELD(arg0, s16 *, 0x3E) = arg2;
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, u16, s16, s16),
              0x15C)(temp_r0, M2C_FIELD(arg0, u16 *, 0xE), M2C_FIELD(arg0, s16 *, 0x3C), M2C_FIELD(arg0, s16 *, 0x3E));
}
