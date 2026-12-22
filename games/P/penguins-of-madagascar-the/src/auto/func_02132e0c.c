#include "m2c.h"

M2C_UNK func_02132e24();                            /* extern */
extern M2C_UNK data_02195640;

void func_02132e0c(s32 arg0) {
    M2C_FIELD(&data_02195640, s32 *, 0x18) = arg0;
    func_02132e24();
}
