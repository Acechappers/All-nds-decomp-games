/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020081b8();                            /* extern */
extern s16 data_021541e4;

void func_020124c8(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_021541e4 = 1;
        return;
    }
    func_020081b8();
}
