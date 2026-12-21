#include "m2c.h"

u8 func_02066e9c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x560) == 0) {
        return 0U;
    }
    return M2C_FIELD(arg0, u8 *, 0x49C);
}
