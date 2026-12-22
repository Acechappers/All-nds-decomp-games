#include "m2c.h"

void *func_02093ef4();                              /* extern */

void func_02093edc(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_02093ef4();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 4) = arg2;
    }
}
