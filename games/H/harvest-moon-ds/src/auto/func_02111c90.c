#include "m2c.h"
s32 func_02111c90(s8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x647) = arg1;
    return arg1 & 0xFF;
}
