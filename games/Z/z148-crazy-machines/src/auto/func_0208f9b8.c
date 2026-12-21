#include "m2c.h"

s32 *func_0208f890();                               /* extern */

void func_0208f9b8(s32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_r0;

    temp_r0 = func_0208f890();
    if (temp_r0 != NULL) {
        *temp_r0 = arg2;
    }
}
