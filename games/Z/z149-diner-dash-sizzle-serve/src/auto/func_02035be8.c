#include "m2c.h"

M2C_UNK func_02032e48();                            /* extern */
M2C_UNK func_020345d8();                            /* extern */
M2C_UNK func_0203792c();                            /* extern */
extern M2C_UNK data_020e130c;

void func_02035be8(s32 arg0) {
    M2C_FIELD(&data_020e130c, s32 *, 0x98) = arg0;
    func_02032e48();
    func_0203792c();
    func_020345d8();
    M2C_FIELD(&data_020e130c, s32 *, 0x98) = 0;
}
