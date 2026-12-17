/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_0202cbd0(void *, M2C_UNK, s32, M2C_UNK, s32, s32); /* extern */

void func_0204fba4(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x2404);
    if (temp_r2 != -1) {
        func_0202cbd0(arg0 + 0x240C, 4, (temp_r2 * 2) + 1, 0x1C, 2, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x2404) = arg1;
    func_0202cbd0(arg0 + 0x240C, 4, (M2C_FIELD(arg0, s32 *, 0x2404) * 2) + 1, 0x1C, 2, 1);
}
