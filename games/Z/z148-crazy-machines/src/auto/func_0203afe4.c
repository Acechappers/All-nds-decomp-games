#include "m2c.h"

M2C_UNK func_0202b19c(void *, M2C_UNK);             /* extern */

void func_0203afe4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        func_0202b19c(arg0, 0x5D);
        M2C_FIELD(arg0, s16 *, 0x160) = 0x5E;
        return;
    }
    func_0202b19c(arg0, 0x5B);
    M2C_FIELD(arg0, s16 *, 0x160) = 0x5C;
}
