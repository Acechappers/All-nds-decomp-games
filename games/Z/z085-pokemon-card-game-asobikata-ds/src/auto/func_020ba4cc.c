/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020bd080();                            /* extern */
extern s16 data_020f21bc;

void func_020ba4cc(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_020f21bc = 1;
        return;
    }
    func_020bd080();
}
