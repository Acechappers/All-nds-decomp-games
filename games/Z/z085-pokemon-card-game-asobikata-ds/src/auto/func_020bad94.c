#include "m2c.h"

M2C_UNK func_020badb4(s32, M2C_UNK);                /* extern */
M2C_UNK func_020bcd3c();                            /* extern */
extern M2C_UNK data_020f21c4;

void func_020bad94(void) {
    func_020bcd3c();
    func_020badb4(M2C_FIELD(&data_020f21c4, s32 *, 0x20), 0);
}
