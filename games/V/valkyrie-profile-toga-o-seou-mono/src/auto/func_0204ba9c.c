#include "m2c.h"

extern M2C_UNK data_0209d3ac;

void func_0204ba9c(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = M2C_FIELD(&data_0209d3ac, s32 *, 0xC);
    }
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(&data_0209d3ac, s32 *, 4);
    }
}
