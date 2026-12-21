#include "m2c.h"

s32 *func_02096378();                               /* extern */

void func_02096544(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0;

    temp_r0 = func_02096378();
    if (temp_r0 != NULL) {
        *temp_r0 = arg2;
    }
}
