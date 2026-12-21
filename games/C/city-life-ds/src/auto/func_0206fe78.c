#include "m2c.h"

s32 func_0206fe78(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x10) == 4) && (M2C_FIELD(arg0, u8 *, 0x388) != 0)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x300);
}
