#include "m2c.h"

s32 func_02092920(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), u8 *, 2);
    if (((s32) temp_r1 <= -1) || ((u32) temp_r1 >= 0xDU)) {
        return 0;
    }
    return temp_r1 + 0xDC;
}
