#include "m2c.h"

extern M2C_UNK data_0213dbd8;

s32 func_02031e50(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return M2C_FIELD(&data_0213dbd8, s32 *, 4);
    }
    return M2C_FIELD(&data_0213dbd8, s32 *, 8);
}
