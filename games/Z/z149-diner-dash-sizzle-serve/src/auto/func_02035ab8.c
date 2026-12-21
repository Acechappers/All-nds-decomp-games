#include "m2c.h"

M2C_UNK func_0202e948(M2C_UNK, s32, u8);            /* extern */
s32 func_02035aa4();                                /* extern */
extern M2C_UNK data_020e130c;

void func_02035ab8(s32 arg0) {
    if (arg0 < 0) {
        return;
    }
    if (arg0 >= func_02035aa4()) {
        return;
    }
    func_0202e948(0xFF, (arg0 * 0x4C) + M2C_FIELD(M2C_FIELD(&data_020e130c, void **, 0xA8), s32 *, 0x30), (u8) arg0);
}
