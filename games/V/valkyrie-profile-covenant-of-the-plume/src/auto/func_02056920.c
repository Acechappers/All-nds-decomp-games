#include "m2c.h"

s32 func_02056920(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x108);
    if ((temp_r0 == NULL) || (((u32) (M2C_FIELD(temp_r0, u8 *, 0x10) << 0x1F) >> 0x1F) == 0)) {
        return 0;
    }
    return 1;
}
