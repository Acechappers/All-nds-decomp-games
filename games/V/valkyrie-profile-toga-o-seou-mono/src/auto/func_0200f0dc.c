#include "m2c.h"

M2C_UNK func_02006c24();                            /* extern */
extern s16 data_020ac76c;

void func_0200f0dc(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_020ac76c = 1;
        return;
    }
    func_02006c24();
}
