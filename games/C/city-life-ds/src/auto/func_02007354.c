#include "m2c.h"

M2C_UNK func_020074d0();                            /* extern */
extern s16 data_020e3f64;

void func_02007354(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_020e3f64 = 1;
        return;
    }
    func_020074d0();
}
