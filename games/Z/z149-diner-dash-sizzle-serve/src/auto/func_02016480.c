#include "m2c.h"

M2C_UNK func_0203fba4();                            /* extern */
extern M2C_UNK data_020b7a20;

void func_02016480(s8 arg0, s8 arg1, s8 arg2, s8 arg3, s8 arg4, u8 arg5, u8 arg6) {
    func_0203fba4();
    M2C_FIELD(&data_020b7a20, s8 *, 0x1A) = arg0;
    M2C_FIELD(&data_020b7a20, s8 *, 0x1B) = arg1;
    M2C_FIELD(&data_020b7a20, s8 *, 0x1C) = arg2;
    M2C_FIELD(&data_020b7a20, s8 *, 0x1D) = arg3;
    M2C_FIELD(&data_020b7a20, s8 *, 0x1E) = arg4;
    M2C_FIELD(&data_020b7a20, u8 *, 0x18) = arg5;
    M2C_FIELD(&data_020b7a20, u8 *, 0x19) = arg6;
}
