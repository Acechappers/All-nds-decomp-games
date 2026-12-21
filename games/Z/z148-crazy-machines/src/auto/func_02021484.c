#include "m2c.h"

M2C_UNK func_020335a4();                            /* extern */
M2C_UNK func_020cd140(void *);                      /* extern */

void *func_02021484(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1C0) = 0;
    func_020335a4(arg0);
    func_020cd140(arg0);
    return arg0;
}
