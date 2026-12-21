/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020bd080();                            /* extern */
extern s16 data_020f4d04;

void func_020c301c(s32 arg0, s32 arg1) {
    if ((arg1 & 0x3F) == 1) {
        data_020f4d04 = 1;
        return;
    }
    func_020bd080();
}
