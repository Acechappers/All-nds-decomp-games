#include "m2c.h"

void func_02032a38(void *arg0, s32 arg1) {
    s32 *temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 **, 4);
    if (temp_r2 != NULL) {
        *temp_r2                     = arg1;
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    }
}
