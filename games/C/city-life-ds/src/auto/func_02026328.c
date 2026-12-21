#include "m2c.h"

M2C_UNK func_0202d7dc(M2C_UNK *, s32);              /* extern */
extern M2C_UNK data_020e73f8;

void func_02026328(u32 arg0) {
    s32 var_r1;

    var_r1 = 0x115;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = 0x109;
            break;
        case 1:
            var_r1 = 0x10A;
            break;
        case 2:
            var_r1 = 0x10B;
            break;
        case 3:
            var_r1 = 0x10C;
            break;
        case 4:
            var_r1 = 0x10D;
            break;
        case 5:
            var_r1 = 0x10E;
            break;
    }
    func_0202d7dc(&data_020e73f8, var_r1);
}
