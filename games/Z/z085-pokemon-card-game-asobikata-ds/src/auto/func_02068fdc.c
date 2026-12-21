#include "m2c.h"

M2C_UNK func_0206a77c(s32);                         /* extern */

void func_02068fdc(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u8 *, 0x43B) != 0) {
        return;
    }
    func_0206a77c(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 4) = 5;
}
