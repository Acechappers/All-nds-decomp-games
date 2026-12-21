#include "m2c.h"

M2C_UNK func_02032540();                            /* extern */
M2C_UNK func_02032e48();                            /* extern */
M2C_UNK func_020345d8();                            /* extern */
M2C_UNK func_0203792c();                            /* extern */
M2C_UNK func_02039f54();                            /* extern */
extern M2C_UNK data_020e130c;

void func_020346ac(void) {
    M2C_FIELD(&data_020e130c, s8 *, 0x568) = 1;
    func_02039f54();
    func_02032e48();
    func_0203792c();
    func_02032540();
    func_020345d8();
}
