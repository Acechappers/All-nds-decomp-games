#include "m2c.h"

M2C_UNK func_0201b240(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020ace7c;
extern M2C_UNK data_020ace98;
extern M2C_UNK data_020aceb0;
extern M2C_UNK data_020acec8;
extern M2C_UNK data_020aced4;
extern M2C_UNK data_020c8518;

void func_0201b2d0(u32 arg0) {
    switch (arg0) {
        default:
            break;
        case 1:
            func_0201b240(&data_020ace7c);
            break;
        case 2:
            func_0201b240(&data_020ace98);
            break;
        case 3:
            func_0201b240(&data_020aceb0);
            break;
        case 4:
            func_0201b240(&data_020acec8);
            break;
        case 5:
            func_0201b240(&data_020aced4);
            break;
    }
    M2C_FIELD(&data_020c8518, u32 *, 0x634) = arg0;
}
