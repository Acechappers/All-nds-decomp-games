#include "m2c.h"

M2C_UNK func_0208df20(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern M2C_UNK data_020b4142;
extern M2C_UNK data_020b417c;
extern M2C_UNK data_020b4180;

s32 func_02003e6c(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0:
            return 0x18;
        case 1:
            return 0x210;
        case 2:
            return 0x408;
        default:
            func_0208df20(&data_020b417c, &data_020b4180, &data_020b4142, 0x6B);
            return 0x18;
    }
}
