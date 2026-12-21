#include "m2c.h"

M2C_UNK func_0200278c(u16);                         /* extern */
extern u16 data_020e3b44;

u16 func_020032c8(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_020e3b44 |= temp_r4;
    func_0200278c(temp_r4);
    return temp_r4;
}
