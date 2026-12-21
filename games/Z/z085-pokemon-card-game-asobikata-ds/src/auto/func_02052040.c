#include "m2c.h"

void func_02052040(void *arg0, s8 arg1, s8 arg2) {
    void **temp_r0;

    if (M2C_FIELD(arg0, u16 *, 0xC) == 0xFFFF) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s8 *, 0x5E) = arg2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s8 *, 0x5F) = arg1;
    temp_r0                                               = M2C_FIELD(arg0, void ***, 0x1C);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, void *), 0x188)(temp_r0, M2C_FIELD(arg0, void **, 0x18));
}
