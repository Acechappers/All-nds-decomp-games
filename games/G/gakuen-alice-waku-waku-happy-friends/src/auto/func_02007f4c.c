/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020081b8();                            /* extern */
extern s16 data_021510c0;

void func_02007f4c(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_021510c0 = 1;
        return;
    }
    func_020081b8();
}
