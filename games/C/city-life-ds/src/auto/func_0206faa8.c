#include "m2c.h"

M2C_UNK func_0202d7dc(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_020e73f8;

void func_0206faa8(u32 arg0) {
    M2C_UNK var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 3:
            var_r1 = 0xDC;
            break;
        case 5:
            var_r1 = 0xDD;
            break;
        case 6:
            var_r1 = 0xDE;
            break;
        case 1:
            var_r1 = 0xDF;
            break;
        case 4:
            var_r1 = 0xE0;
            break;
        case 7:
            var_r1 = 0xE1;
            break;
        case 2:
            var_r1 = 0xE2;
            break;
        case 0:
            var_r1 = 0xE3;
            break;
    }
    func_0202d7dc(&data_020e73f8, var_r1);
}
