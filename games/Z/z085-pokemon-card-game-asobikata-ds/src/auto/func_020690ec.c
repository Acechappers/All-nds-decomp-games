#include "m2c.h"

M2C_UNK func_0206a77c(s32);                         /* extern */

void func_020690ec(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0xC) != 1) {
        return;
    }
    func_0206a77c(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 4) = 5;
}
