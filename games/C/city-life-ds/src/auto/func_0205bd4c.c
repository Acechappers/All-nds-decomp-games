#include "m2c.h"

s32 func_0205bd4c(void *arg0, u32 arg1) {
    if ((arg1 == 0) || (arg1 >= (u32) M2C_FIELD(arg0, u32 *, 8))) {
        return 0;
    }
    return (arg1 * 0x38) + M2C_FIELD(arg0, s32 *, 0x10);
}
