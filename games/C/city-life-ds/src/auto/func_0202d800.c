#include "m2c.h"

M2C_UNK func_0202d224();                            /* extern */

void func_0202d800(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0202d224();
    }
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
