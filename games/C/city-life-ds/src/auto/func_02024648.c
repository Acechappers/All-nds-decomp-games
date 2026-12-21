#include "m2c.h"

M2C_UNK func_020244d0(s32, M2C_UNK);                /* extern */
s32 func_0202d7dc(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK data_020e74f4;

void func_02024648(s32 arg0) {
    s32 var_r0;

    switch (arg0) {                                 /* irregular */
        case 0:
            var_r0 = func_0202d7dc(&data_020e74f4, 9);
            break;
        case 1:
            var_r0 = func_0202d7dc(&data_020e74f4, 0xA);
            break;
        default:
            var_r0 = func_0202d7dc(&data_020e74f4, 7);
            break;
    }
    func_020244d0(var_r0, 0);
}
