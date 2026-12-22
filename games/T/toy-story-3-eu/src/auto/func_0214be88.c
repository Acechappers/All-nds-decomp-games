#include "m2c.h"

M2C_UNK func_0214b038(void *, M2C_UNK, s32 *, s32); /* extern */
extern M2C_UNK data_021a2f64;

void *func_0214be88(void *arg0, M2C_UNK arg1, s32 *arg2) {
    func_0214b038(arg0, arg1, arg2, 0x559EA3CA);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a2f64;
    M2C_FIELD(arg0, s32 *, 0xA8)   = (s32) *arg2;
    return arg0;
}
