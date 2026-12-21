#include "m2c.h"

s32 func_020c4388(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x20);
}
