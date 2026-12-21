#include "m2c.h"

s32 *func_020980f0();                               /* extern */

void func_02098218(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0;

    temp_r0 = func_020980f0();
    if (temp_r0 != NULL) {
        *temp_r0 = arg2;
    }
}
