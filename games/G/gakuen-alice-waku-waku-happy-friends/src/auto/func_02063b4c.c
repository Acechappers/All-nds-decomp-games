#include "m2c.h"

extern M2C_UNK data_021146b4;

s32 func_02063b4c(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, u16 *, 2) & *((u16 *) ((s8 *) &data_021146b4 + (arg1 * 2)));
}
