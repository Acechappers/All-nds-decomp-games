#include "m2c.h"

M2C_UNK func_0209e10c();                            /* extern */

void func_0209da58(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x2D4) == arg1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2D4) = arg1;
    func_0209e10c();
}
