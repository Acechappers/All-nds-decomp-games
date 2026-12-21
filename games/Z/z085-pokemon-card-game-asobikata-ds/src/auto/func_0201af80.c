#include "m2c.h"

s32 func_0201af80(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0xE8);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32, s32), 0x40)(temp_r0, M2C_FIELD(arg0, s32 *, 0xEC),
                                                                   M2C_FIELD(arg0, s32 *, 0xD4), M2C_FIELD(arg0, s32 *, 0xDC));
    return 1;
}
