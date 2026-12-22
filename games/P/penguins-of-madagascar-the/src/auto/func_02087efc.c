#include "m2c.h"

M2C_UNK func_0206312c();                 /* extern */
extern M2C_UNK data_0215d9ec;

void func_02087efc(void *arg0, void *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215d9ec;
    func_0206312c(arg0 + 4);
    func_0206312c(arg0 + 0x10, arg1 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
}
