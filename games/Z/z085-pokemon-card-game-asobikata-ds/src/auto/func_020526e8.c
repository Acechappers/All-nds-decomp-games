#include "m2c.h"

u8 func_020526e8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0xC) == 0xFFFF) {
        return 0U;
    }
    return M2C_FIELD(arg0, u8 *, 4);
}
