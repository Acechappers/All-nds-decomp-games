#include "m2c.h"

M2C_UNK func_02081808(M2C_UNK *, s32);              /* extern */
M2C_UNK func_02082148(M2C_UNK, s32);                /* extern */
extern M2C_UNK data_0217f1c0;
extern M2C_UNK func_02081bd4;

void func_02082190(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    func_02082148(arg3, arg4);
    M2C_FIELD(&data_0217f1c0, s32 *, 0x4FC) = arg0;
    M2C_FIELD(&data_0217f1c0, s32 *, 0x500) = arg1;
    M2C_FIELD(&data_0217f1c0, s32 *, 0x504) = arg2;
    M2C_FIELD(&data_0217f1c0, s32 *, 0x510) = arg6;
    M2C_FIELD(&data_0217f1c0, s32 *, 0x514) = arg7;
    M2C_FIELD(&data_0217f1c0, s32 *, 0x518) = arg8;
    func_02081808(&func_02081bd4, arg5);
}
