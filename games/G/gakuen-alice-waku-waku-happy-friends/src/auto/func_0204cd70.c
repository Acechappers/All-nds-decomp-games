#include "m2c.h"

M2C_UNK func_0204cde0();                            /* extern */
M2C_UNK func_0204d15c(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_0213dd48;

void *func_0204cd70(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0213dd48;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0213dd48;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x30)      = 0;
    M2C_FIELD(arg0, s32 *, 0x34)      = 0;
    M2C_FIELD(arg0, s32 *, 0x38)      = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x10)      = arg2;
    M2C_FIELD(arg0, s32 *, 0x14)      = arg3;
    M2C_FIELD(arg0, s32 *, 8)         = arg4;
    M2C_FIELD(arg0, s32 *, 0xC)       = arg5;
    func_0204cde0(arg0);
    func_0204d15c(arg0, arg1);
    return arg0;
}
