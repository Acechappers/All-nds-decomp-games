#include "m2c.h"

u16 func_02053e28(s32 arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0x30) + arg0), u16 *, 0x24);
}
