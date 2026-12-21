#include "m2c.h"

M2C_UNK func_020706ec(s32);                         /* extern */
M2C_UNK func_02071880(s32);                         /* extern */

void func_02071458(void *arg0) {
    func_02071880(M2C_FIELD(arg0, s32 *, 0x1C));
    func_020706ec(M2C_FIELD(arg0, s32 *, 0x14));
}
