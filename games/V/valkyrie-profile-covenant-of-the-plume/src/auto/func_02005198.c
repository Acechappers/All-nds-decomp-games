#include "m2c.h"

M2C_UNK func_020051b8();                /* extern */
M2C_UNK func_02006a40();                            /* extern */
extern M2C_UNK data_020a9d80;

void func_02005198(void) {
    func_02006a40();
    func_020051b8(M2C_FIELD(&data_020a9d80, s32 *, 0x28), 0);
}
