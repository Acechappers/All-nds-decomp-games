#include "m2c.h"

M2C_UNK func_02032f44(); /* extern */

void *func_020328cc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    func_02032f44(arg0, arg0 + 8, 0x40);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    func_02032f44(arg0, arg0 + 0x4C, 8);
    func_02032f44(arg0, arg0 + 0x54, 8, 0);
    return arg0;
}
