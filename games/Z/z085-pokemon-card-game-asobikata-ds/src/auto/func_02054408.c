#include "m2c.h"

u8 func_02054408(s32 arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0x30) + arg0), u8 *, 0x30);
}
