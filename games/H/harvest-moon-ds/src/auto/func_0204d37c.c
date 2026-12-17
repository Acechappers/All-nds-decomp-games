/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0202cbd0(void *, M2C_UNK, s32, M2C_UNK, s32, s32); /* extern */

void func_0204d37c(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x2484);
    if (temp_r2 != 0x1A) {
        func_0202cbd0(arg0 + 0x27AC, 6, (temp_r2 * 2) + 1, 0x18, 2, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x2484) = arg1;
    if (arg1 == 0x1A) {
        return;
    }
    func_0202cbd0(arg0 + 0x27AC, 6, (arg1 * 2) + 1, 0x18, 2, 1);
}
