#include "m2c.h"

M2C_UNK func_020b88bc(s32);                         /* extern */
M2C_UNK func_020b89f0(s32);                         /* extern */

void func_020b3e08(void *arg0) {
    func_020b89f0(M2C_FIELD(arg0, s32 *, 0x10));
    func_020b88bc(M2C_FIELD(arg0, s32 *, 0x10));
}
