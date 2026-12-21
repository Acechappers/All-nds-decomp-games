/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200bbf8();                            /* extern */
extern s32 data_02152cb8;

void func_0200bb9c(s32 arg0) {
    if (data_02152cb8 != 0) {
        return;
    }
    data_02152cb8 = 1;
    func_0200bbf8(arg0);
}
