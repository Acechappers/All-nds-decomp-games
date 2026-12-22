#include "m2c.h"

s32 func_02063060(s32, M2C_UNK *, M2C_UNK);         /* extern */
extern M2C_UNK data_02135564;

void func_0204f56c(s32 *arg0, s32 *arg1, s32 arg2, M2C_UNK arg3) {
    *arg0 = func_02063060(*arg1 + (arg2 * 0x10), &data_02135564, arg3);
}
