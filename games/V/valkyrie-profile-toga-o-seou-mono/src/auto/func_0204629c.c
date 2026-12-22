#include "m2c.h"

extern M2C_UNK data_0209b6e8;

void func_0204629c(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = M2C_FIELD(&data_0209b6e8, s32 *, 0);
    }
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(&data_0209b6e8, s32 *, 4);
    }
}
