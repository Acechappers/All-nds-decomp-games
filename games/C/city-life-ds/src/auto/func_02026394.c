#include "m2c.h"

M2C_UNK func_0202d7dc(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_020e73f8;

void func_02026394(s32 arg0) {
    M2C_UNK var_r1;

    var_r1 = 0;
    switch (arg0) {                                 /* irregular */
        case 3:
            var_r1 = 8;
            break;
        case 1:
            var_r1 = 6;
            break;
        case 2:
            var_r1 = 7;
            break;
    }
    func_0202d7dc(&data_020e73f8, var_r1);
}
