/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02066a40(void *arg0, s32 arg1) {
    s32 var_r3;
    void *temp_r2;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 4);
    if (arg1 == M2C_FIELD(temp_r3, s32 *, 0xCC)) {
        return;
    }
    M2C_FIELD(temp_r3, s32 *, 0xCC) = arg1;
    var_r3                          = 0;
    do {
        temp_r2 = M2C_FIELD((M2C_FIELD(arg0, void **, 4) + (var_r3 * 8)), void **, 0xDC);
        var_r3 += 1;
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r2, s32 *, 0x16C) = arg1;
        }
    } while (var_r3 < 6);
}
