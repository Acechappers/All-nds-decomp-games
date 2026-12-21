#include "m2c.h"

M2C_UNK func_02007d20(M2C_UNK, void *, M2C_UNK);    /* extern */
extern M2C_UNK data_020bba1c;

void *func_02087a08(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bba1c;
    func_02007d20(0, arg0 + 8, 0xA0);
    func_02007d20(0, arg0 + 0xAC, 0x40);
    M2C_FIELD(arg0, s8 *, 4)     = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    return arg0;
}
