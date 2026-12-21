#include "m2c.h"

M2C_UNK func_0202d7dc(M2C_UNK *, s32);              /* extern */
extern M2C_UNK data_020e73f8;

void func_020262bc(u32 arg0) {
    s32 var_r1;

    var_r1 = 0x115;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = 0x10F;
            break;
        case 1:
            var_r1 = 0x110;
            break;
        case 2:
            var_r1 = 0x111;
            break;
        case 3:
            var_r1 = 0x112;
            break;
        case 4:
            var_r1 = 0x113;
            break;
        case 5:
            var_r1 = 0x114;
            break;
    }
    func_0202d7dc(&data_020e73f8, var_r1);
}
