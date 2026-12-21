#include "m2c.h"

M2C_UNK func_02055a14(s32);                         /* extern */
M2C_UNK func_02067a80();                            /* extern */
extern M2C_UNK data_0214b05c;
extern M2C_UNK data_0214b08c;
extern M2C_UNK data_0214b0a0;
extern M2C_UNK data_0214b0b0;

void *func_02081630(void *arg0) {
    func_02067a80();
    func_02055a14(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214b05c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)  = &data_0214b08c;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0214b0b0;
    M2C_FIELD(arg0, s32 *, 0x2C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0214b0a0;
    M2C_FIELD(arg0, s32 *, 0x34)      = 0;
    M2C_FIELD(arg0, s32 *, 0x40)      = 0;
    M2C_FIELD(arg0, s32 *, 0x44)      = -1;
    M2C_FIELD(arg0, s32 *, 0x50)      = 0;
    M2C_FIELD(arg0, s32 *, 0x54)      = 0;
    M2C_FIELD(arg0, s32 *, 0x58)      = 3;
    M2C_FIELD(arg0, s32 *, 0x5C)      = 3;
    M2C_FIELD(arg0, s32 *, 0x4C)      = -1;
    M2C_FIELD(arg0, s32 *, 0x60)      = -1;
    M2C_FIELD(arg0, s32 *, 0x64)      = 0;
    M2C_FIELD(arg0, s32 *, 0x68)      = 0;
    return arg0;
}
