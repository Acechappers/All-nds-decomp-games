#include "m2c.h"

M2C_UNK func_0202ca98(void *);                      /* extern */
M2C_UNK func_0202cedc();                            /* extern */
s32 func_02063c38();                                /* extern */

void *func_0202c8f8(void *arg0) {
    func_0202cedc();
    func_0202ca98(arg0);
    M2C_FIELD(arg0, s32 *, 0x10) = func_02063c38();
    return arg0;
}
