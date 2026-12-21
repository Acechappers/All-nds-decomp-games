#include "m2c.h"

s32 func_02071240(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0xBC) != 0) && ((u32) M2C_FIELD(arg0, u32 *, 0xB0) <= (u32) M2C_FIELD(arg0, u32 *, 0xB8))) {
        return 1;
    }
    return 0;
}
