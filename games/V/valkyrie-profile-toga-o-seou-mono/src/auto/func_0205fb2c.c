#include "m2c.h"

M2C_UNK func_0204e454();                         /* extern */

void func_0205fb2c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0204e454(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
}
