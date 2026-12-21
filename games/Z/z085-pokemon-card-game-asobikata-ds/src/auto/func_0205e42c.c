#include "m2c.h"

s32 func_02068180();                                /* extern */
M2C_UNK func_02068a48(s32, M2C_UNK);                /* extern */
M2C_UNK func_02068a8c(s32, M2C_UNK);                /* extern */

void func_0205e42c(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x55) != 0) {
        M2C_FIELD(arg0, u8 *, 0x55) = 0U;
        func_02068a48(func_02068180(), arg1);
        return;
    }
    func_02068a8c(func_02068180(), arg1);
}
