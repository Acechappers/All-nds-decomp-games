#include "m2c.h"

M2C_UNK func_020018c8();                         /* extern */
extern u16 data_020a9cc4;

u16 func_02002538(u16 *arg0) {
    u16 temp_r4;

    temp_r4 = *arg0;
    *arg0   = 0;
    data_020a9cc4 |= temp_r4;
    func_020018c8(temp_r4);
    return temp_r4;
}
