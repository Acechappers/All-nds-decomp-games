#include "m2c.h"

M2C_UNK func_0204b538();                            /* extern */

void func_0204b714(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        return;
    }
    func_0204b538();
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}
