#include "m2c.h"

void *func_02042fb4(void *arg0, s32 arg1, u32 arg2) {
    void *var_r3;

    var_r3 = NULL;
    switch (arg2) {
        default:
            break;
        case 2:
            var_r3 = M2C_FIELD(M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x60), void **, 4);
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            var_r3 = M2C_FIELD((M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x60) + ((arg2 - 3) * 4)), void **, 8);
            break;
        case 9:
            var_r3 = M2C_FIELD(M2C_FIELD((arg0 + (arg1 * 4)), void **, 0x60), void **, 0x3C);
            break;
        case 10:
            var_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xC0);
            if (M2C_FIELD(var_r3, s32 *, 4) == 0xFFFF) {
                var_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), void **, 0xC0);
            }
            break;
    }
    return var_r3;
}
