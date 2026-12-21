/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020488a8();                            /* extern */
extern s32 data_020e64b8;

void func_0204884c(s32 arg0) {
    if (data_020e64b8 != 0) {
        return;
    }
    data_020e64b8 = 1;
    func_020488a8(arg0);
}
