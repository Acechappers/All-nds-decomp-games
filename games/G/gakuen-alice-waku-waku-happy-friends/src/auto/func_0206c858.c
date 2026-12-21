/* compiler: 2.0/sp1p5 -flag opt_repositioncode */
#include "m2c.h"

s32 func_0206a850(s32);                             /* extern */
s32 func_0206a888(s32);                             /* extern */

void func_0206c858(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x2C);
    if (func_0206a850(M2C_FIELD(temp_r5, s32 *, 0)) == 2) {
        return;
    }
    if (func_0206a888(M2C_FIELD(temp_r5, s32 *, 0)) < (s32) M2C_FIELD(temp_r5, s32 *, 4)) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r1 > -0x10000) {
            M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r1 - 0x2000);
        } else {
            M2C_FIELD(arg0, s32 *, 4) = -0x10000;
        }
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 < 0x8000) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r0 + 0x1000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0x8000;
}
