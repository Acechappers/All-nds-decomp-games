#include "m2c.h"

s32 func_020502fc(void *arg0, u32 arg1) {
    if ((arg1 == 0) || (arg1 >= (u32) M2C_FIELD(arg0, u32 *, 0x18))) {
        return 0;
    }
    return (arg1 * 0x14) + M2C_FIELD(arg0, s32 *, 0x20);
}
