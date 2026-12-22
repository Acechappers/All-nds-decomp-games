#include "m2c.h"

extern M2C_UNK data_0209c84c;

void func_02048494(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = M2C_FIELD(&data_0209c84c, s32 *, 0);
    }
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(&data_0209c84c, s32 *, 4);
    }
}
