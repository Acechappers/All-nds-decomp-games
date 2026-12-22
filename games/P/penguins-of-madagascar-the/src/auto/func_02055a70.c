#include "m2c.h"

M2C_UNK func_0200a858(s32);                         /* extern */
M2C_UNK func_02123e44(s32);                         /* extern */

void *func_02055a70(void *arg0) {
    func_02123e44(arg0 + 0x18);
    func_0200a858(M2C_FIELD(arg0, s32 *, 4));
    return arg0;
}
