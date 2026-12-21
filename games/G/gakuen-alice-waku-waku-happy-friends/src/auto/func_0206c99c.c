#include "m2c.h"

s16 func_0206a7f8(s32);                             /* extern */
s32 func_0206a850(s32);                             /* extern */

void func_0206c99c(void *arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x2C);
    if (func_0206a850(M2C_FIELD(temp_r4, s32 *, 0)) != 2) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r0 < 0x8000) {
            M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0 + 0x1000);
        } else {
            M2C_FIELD(arg0, s32 *, 4) = 0x8000;
        }
    }
    if ((s32) M2C_FIELD(temp_r4, s32 *, 4) <= -1) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x14) = func_0206a7f8(M2C_FIELD(temp_r4, s32 *, 0));
}
