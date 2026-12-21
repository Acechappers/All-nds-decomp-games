#include "m2c.h"

M2C_UNK func_02007e40(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK data_020b4ef4;

void *func_0202e95c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b4ef4;
    M2C_FIELD(arg0, s32 *, 0x18)   = -1;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    func_02007e40(arg0 + 0x34, 0, 0x28);
    func_02007e40(arg0 + 4, 0, 0x14);
    func_02007e40(arg0 + 0x1C, 0, 0x14);
    return arg0;
}
