#include "m2c.h"

M2C_UNK func_0202c00c(s32);                         /* extern */
void *func_0202c024(s32, M2C_UNK);                  /* extern */

void func_020eff14(void *arg0) {
    M2C_UNK var_r1;

    func_0202c00c(M2C_FIELD(arg0, s32 *, 0xF0));
    if (M2C_FIELD(arg0, s32 *, 0x134) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (M2C_FIELD(func_0202c024(M2C_FIELD(arg0, s32 *, 0xF0), var_r1), u8 *, 0x34) == 4) {
        M2C_FIELD(arg0, s32 *, 0x10C) = 6;
    }
}
