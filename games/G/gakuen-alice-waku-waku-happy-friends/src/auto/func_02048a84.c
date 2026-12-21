#include "m2c.h"

s32 func_02048a84(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return M2C_FIELD(arg0, s32 *, 0x38);
    }
    return M2C_FIELD(arg0, s32 *, 0x3C);
}
