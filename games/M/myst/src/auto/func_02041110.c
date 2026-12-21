#include "m2c.h"

s32 func_0208df14(s32);                             /* extern */
extern M2C_UNK data_020c8574;
extern s32 data_020fc6e4;

void func_02041110(s32 arg0) {
    if (arg0 > 0) {
        data_020fc6e4 += *((M2C_UNK *) ((s8 *) &data_020c8574 + ((arg0 - 1) * 4)));
        return;
    }
    data_020fc6e4 -= *((M2C_UNK *) ((s8 *) &data_020c8574 + (func_0208df14(arg0 + 1) * 4)));
}
