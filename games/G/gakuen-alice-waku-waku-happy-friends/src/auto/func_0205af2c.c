#include "m2c.h"

M2C_UNK func_0205b0f4();                            /* extern */
extern s8 data_0215b8f0;
extern s8 data_0215b8f4;

void func_0205af2c(s8 arg0) {
    data_0215b8f0 = arg0;
    data_0215b8f4 = (s8) ((s32) (arg0 & 0xFF00) >> 8);
    func_0205b0f4();
}
