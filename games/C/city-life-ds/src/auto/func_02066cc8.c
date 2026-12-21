#include "m2c.h"

extern M2C_UNK data_020a13f8;

void func_02066cc8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0x1188) = &data_020a13f8;
    M2C_FIELD(arg0, s32 *, 0x1190)      = arg1;
    M2C_FIELD(arg0, s32 *, 0x1194)      = 0;
}
