#include "m2c.h"

extern M2C_UNK data_020ba020;

void func_02026c78(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) * ((u8 *) ((s8 *) &data_020ba020 + (M2C_FIELD(arg0, s32 *, 4) * 6)));
}
