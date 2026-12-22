#include "m2c.h"

extern M2C_UNK data_020a8c68;

void func_02074774(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x100) = (s8) * ((M2C_UNK *) ((s8 *) &data_020a8c68 + (arg1 * 4)));
}
