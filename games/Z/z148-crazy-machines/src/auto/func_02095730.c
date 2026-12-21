#include "m2c.h"

void *func_020952fc();                              /* extern */

void func_02095730(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    temp_r0 = func_020952fc();
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0) & 2) {
        M2C_FIELD(temp_r0, s32 *, 0x38) = arg3;
    }
}
