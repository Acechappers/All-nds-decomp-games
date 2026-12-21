#include "m2c.h"

M2C_UNK func_02055a14(s32);                         /* extern */
M2C_UNK func_02067a80();                            /* extern */
extern M2C_UNK data_0214e044;
extern M2C_UNK data_0214e074;
extern M2C_UNK data_0214e088;
extern M2C_UNK data_0214e098;

void *func_020bf6c0(void *arg0) {
    func_02067a80();
    func_02055a14(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214e044;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_0214e074;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0214e098;
    M2C_FIELD(arg0, s32 *, 0x2C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0214e088;
    M2C_FIELD(arg0, s32 *, 0x34)      = 0;
    M2C_FIELD(arg0, s8 *, 0x40)       = 0;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, s32 *, 0x48)      = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x50)      = 3;
    M2C_FIELD(arg0, s32 *, 0x54)      = 1;
    M2C_FIELD(arg0, s32 *, 0x5C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x60)      = 0;
    M2C_FIELD(arg0, s32 *, 0x64)      = 0;
    M2C_FIELD(arg0, s32 *, 0x68)      = 0;
    M2C_FIELD(arg0, s32 *, 0x58)      = 0;
    return arg0;
}
