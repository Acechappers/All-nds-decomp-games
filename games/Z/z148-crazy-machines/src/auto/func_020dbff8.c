#include "m2c.h"

s32 func_020dbff8(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 0xC) - M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0xC);
}
