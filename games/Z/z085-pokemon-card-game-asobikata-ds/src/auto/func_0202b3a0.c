#include "m2c.h"

s32 func_02027488(u16, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_0202b4b8(void *, M2C_UNK);             /* extern */

void func_0202b3a0(void *arg0) {
    u16 temp_r4;

    temp_r4                      = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u16 *, 0xD0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_02027488(temp_r4, 0xC, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x38) = func_02027488(temp_r4, 0xA, 0x1D);
    func_0202b4b8(arg0, 0);
}
