#include "m2c.h"

M2C_UNK func_020cf39c(s32);                         /* extern */
M2C_UNK func_020d0810(s32);                         /* extern */

void func_020d4ffc(void *arg0) {
    func_020cf39c(M2C_FIELD(arg0, s32 *, 0xC));
    func_020d0810(M2C_FIELD(arg0, s32 *, 0x14));
}
