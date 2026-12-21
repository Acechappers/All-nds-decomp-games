#include "m2c.h"

s32 func_02101c6c(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= 8)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0xB44) + (arg1 * 8);
}
