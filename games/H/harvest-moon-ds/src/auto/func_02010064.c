/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0202cbd0(void *, M2C_UNK, s32, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_0202dc24(void *, M2C_UNK, s32, M2C_UNK, s32, s32); /* extern */

void func_02010064(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x1DFC);
    if (temp_r2 != -1) {
        func_0202cbd0(arg0 + 0x25F4, 4, (temp_r2 * 2) + 1, 0x1A, 2, 0);
        func_0202dc24(arg0 + 0x25F4, 4, (M2C_FIELD(arg0, s32 *, 0x1DFC) * 2) + 1, 0x1A, 2, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x1DFC) = arg1;
    if (arg1 == -1) {
        return;
    }
    func_0202cbd0(arg0 + 0x25F4, 4, (arg1 * 2) + 1, 0x1A, 2, 1);
    func_0202dc24(arg0 + 0x25F4, 4, (M2C_FIELD(arg0, s32 *, 0x1DFC) * 2) + 1, 0x1A, 2, 1);
}
