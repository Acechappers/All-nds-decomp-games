#include "m2c.h"

M2C_UNK func_0200c8dc(M2C_UNK *);                   /* extern */
M2C_UNK func_0200d02c(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020b1bac;

s32 func_0200a6e4(u32 arg0) {
    switch (arg0) {
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            break;
        default:
            break;
        case 3:
            func_0200c8dc(&data_020b1bac);
            break;
        case 12:
            func_0200d02c(&data_020b1bac);
            break;
    }
    return 0;
}
