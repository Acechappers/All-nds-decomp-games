#include "m2c.h"

M2C_UNK func_0203c49c();                      /* extern */
M2C_UNK func_0203ce00();                            /* extern */
M2C_UNK func_0203ce0c();                            /* extern */

s32 func_0203c4fc(void *arg0) {
    func_0203ce00();
    func_0203c49c(arg0);
    M2C_FIELD(arg0, s32 *, 0x60) = 0xFFFFF;
    func_0203ce0c();
    return 1;
}
