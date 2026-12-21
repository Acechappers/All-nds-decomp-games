#include "m2c.h"

void *func_0204b6b0();                              /* extern */

void func_0204b818(s32 arg0, s32 arg1, s8 arg2) {
    void *temp_r0;

    temp_r0 = func_0204b6b0();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 0x4A) = arg2;
    }
}
