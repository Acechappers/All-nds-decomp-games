#include "m2c.h"

M2C_UNK func_02057184();                            /* extern */

void func_0205afd0(void *arg0) {
    func_02057184();
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~0x200);
}
