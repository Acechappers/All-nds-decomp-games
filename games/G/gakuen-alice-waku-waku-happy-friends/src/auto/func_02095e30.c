#include "m2c.h"

M2C_UNK func_02095e90(void *);                      /* extern */
M2C_UNK func_020960dc(void *);                      /* extern */
M2C_UNK func_02096604(void *);                      /* extern */

void func_02095e30(void *arg0, s32 arg1) {
    s32 var_r1;

    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = -1;
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    if (arg1 == 0) {
        var_r1 = 0xC;
    } else {
        var_r1 = 8;
    }
    M2C_FIELD(arg0, s32 *, 0x58) = var_r1;
    func_02095e90(arg0);
    func_020960dc(arg0);
    if (arg1 != 1) {
        return;
    }
    func_02096604(arg0);
}
