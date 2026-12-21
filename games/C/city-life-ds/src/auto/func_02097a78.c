#include "m2c.h"

M2C_UNK func_02007e40(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_02097a78(void *arg0) {
    M2C_FIELD(arg0, s8 *, 4)  = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 5)  = 0;
    M2C_FIELD(arg0, s8 *, 6)  = -1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 7)  = 0;
    func_02007e40(arg0 + 0xC, 0, 0x10);
    func_02007e40(arg0 + 0x1C, 0, 0xC);
    func_02007e40(arg0 + 0x28, 0, 0xF);
}
