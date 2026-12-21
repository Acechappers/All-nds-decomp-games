#include "m2c.h"

M2C_UNK func_02024ba8(s32);                         /* extern */

void func_020525f4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        return;
    }
    func_02024ba8(M2C_FIELD(arg0, s32 *, 0x20));
}
