#include "m2c.h"

M2C_UNK func_020c6754();                            /* extern */
M2C_UNK func_020c67e4(void *, M2C_UNK);             /* extern */

void *func_020c64d0(void *arg0) {
    func_020c6754();
    func_020c67e4(arg0, -1);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}
