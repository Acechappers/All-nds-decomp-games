#include "m2c.h"

M2C_UNK func_020197a4(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213d6b4;
extern M2C_UNK func_0202d3fc;
extern M2C_UNK func_020dbee4;

void *func_020dbe60(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 4)         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0213d6a4;
    M2C_FIELD(arg0, s32 *, 0x14)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0213d6a4;
    M2C_FIELD(arg0, s32 *, 0x1C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0213d6a4;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 0x2C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 0x34)      = 0;
    func_020197a4(arg0 + 0x38, 3, 8, &func_020dbee4, &func_0202d3fc);
    return arg0;
}
