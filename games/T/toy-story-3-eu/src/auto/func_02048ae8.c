#include "m2c.h"

M2C_UNK func_02008318(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_02048e94(void *, s32, M2C_UNK);        /* extern */
s32 func_02048ff4();                                /* extern */
s32 func_02049054();                                /* extern */
s32 func_0204bbc8();                                /* extern */
extern M2C_UNK data_021ade20;

void func_02048ae8(void *arg0) {
    u16 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u16 *, 4);
    if (temp_r4 == func_02049054()) {
        return;
    }
    if ((u32) temp_r4 < 2U) {
        func_02008318((temp_r4 * 0x1C) + (s32) &data_021ade20, arg0 + 6, 0xA);
    }
    if (func_0204bbc8() == 0) {
        return;
    }
    if (func_02048ff4() == 0) {
        return;
    }
    func_02048e94(arg0, 0xFFFF, -1);
}
