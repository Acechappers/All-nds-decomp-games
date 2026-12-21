#include "m2c.h"

M2C_UNK func_02007e40(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02038048();                            /* extern */
M2C_UNK func_0205a028(s32);                         /* extern */
extern M2C_UNK data_020b9e84;

void *func_02045db4(void *arg0) {
    func_02038048();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b9e84;
    func_0205a028(arg0 + 0x4C);
    M2C_FIELD(arg0, s8 *, 4)     = 0;
    M2C_FIELD(arg0, s8 *, 0x2C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2B)  = 1;
    M2C_FIELD(arg0, s8 *, 0x2D)  = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_02007e40(arg0 + 0x1C, 0, 0xF);
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    return arg0;
}
