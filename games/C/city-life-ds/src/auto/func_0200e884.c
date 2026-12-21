#include "m2c.h"

M2C_UNK func_020074d0();                            /* extern */
extern s16 data_020e65cc;

void func_0200e884(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_020e65cc = 1;
        return;
    }
    func_020074d0();
}
