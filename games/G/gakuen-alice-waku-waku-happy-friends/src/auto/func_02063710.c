#include "m2c.h"

M2C_UNK func_020015dc();                            /* extern */
M2C_UNK func_02001748();                            /* extern */
M2C_UNK func_0200742c();                            /* extern */
M2C_UNK func_02007ca8();                            /* extern */
M2C_UNK func_02007d44();                            /* extern */
extern M2C_UNK data_0215e238;

void func_02063710(void) {
    M2C_FIELD(&data_0215e238, s32 *, 4) = (s32) * (s32 *) 0x027FFC20;
    func_0200742c();
    func_02007ca8();
    func_02007d44();
    func_020015dc();
    func_02001748();
}
