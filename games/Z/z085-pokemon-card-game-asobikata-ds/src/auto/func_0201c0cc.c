#include "m2c.h"

void func_0201c0cc(void **arg0, s32 arg1, s16 arg2, s16 arg3) {
    void *temp_r0;

    temp_r0                                                   = M2C_FIELD(*arg0, void *(**) (), 0x1C4)(arg0, arg1, arg2);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x14), s16 *, 0x62) = arg2;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x14), s16 *, 0x64) = arg3;
}
