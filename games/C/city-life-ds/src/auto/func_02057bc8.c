#include "m2c.h"

M2C_UNK func_02007e40(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02063948(s32);                         /* extern */

void *func_02057bc8(void *arg0) {
    func_02063948(arg0 + 0x864);
    func_02007e40(arg0, 0, 0x60);
    func_02007e40(arg0 + 0x60, 0, 0x800);
    M2C_FIELD(arg0, s32 *, 0x860) = 0;
    M2C_FIELD(arg0, s32 *, 0x870) = -1;
    M2C_FIELD(arg0, s32 *, 0x874) = 0xF;
    M2C_FIELD(arg0, s32 *, 0x878) = 0;
    M2C_FIELD(arg0, s32 *, 0x87C) = 0;
    return arg0;
}
