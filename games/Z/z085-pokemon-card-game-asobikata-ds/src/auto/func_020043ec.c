#include "m2c.h"

void *func_02068180();                              /* extern */
M2C_UNK func_02070508(s32, M2C_UNK);                /* extern */

void func_020043ec(s32 arg0, M2C_UNK arg1) {
    func_02070508(M2C_FIELD(func_02068180(), s32 *, 0x68), arg1);
}
