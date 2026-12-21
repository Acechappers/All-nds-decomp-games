#include "m2c.h"

M2C_UNK func_02007d20(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_02087b34(void *);                      /* extern */

void func_02087b08(void *arg0) {
    func_02007d20(0, arg0 + 8, 0xA0);
    M2C_FIELD(arg0, s8 *, 4) = 0;
    func_02087b34(arg0);
}
