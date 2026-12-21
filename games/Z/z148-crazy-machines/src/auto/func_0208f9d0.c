#include "m2c.h"

void *func_0208f890();                              /* extern */

void func_0208f9d0(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0 = func_0208f890();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 8) = arg2;
    }
}
