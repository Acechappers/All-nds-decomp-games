#include "m2c.h"
s32 func_020251fc(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    return temp_r2 + *(u16 *) (temp_r2 + (arg1 * 2));
}
