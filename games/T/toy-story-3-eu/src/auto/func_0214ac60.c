#include "m2c.h"

M2C_UNK func_0214b038(void *, M2C_UNK, s32 *, s32); /* extern */
extern M2C_UNK data_021a2e44;

void *func_0214ac60(void *arg0, M2C_UNK arg1, s32 *arg2) {
    func_0214b038(arg0, arg1, arg2, 0x03C5B73C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a2e44;
    M2C_FIELD(arg0, s32 *, 0x98)   = 0;
    M2C_FIELD(arg0, s32 *, 0x9C)   = (s32) *arg2;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    return arg0;
}
