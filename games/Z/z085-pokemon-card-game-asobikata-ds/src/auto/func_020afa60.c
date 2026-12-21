#include "m2c.h"

M2C_UNK func_020ae260();                            /* extern */
M2C_UNK func_020af8ec(M2C_UNK);                            /* extern */
extern s32 data_020f1fc0;

void func_020afa60(M2C_UNK arg0) {
    if (data_020f1fc0 != 0) {
        return;
    }
    data_020f1fc0 = 1;
    func_020af8ec(arg0);
    func_020ae260();
}
