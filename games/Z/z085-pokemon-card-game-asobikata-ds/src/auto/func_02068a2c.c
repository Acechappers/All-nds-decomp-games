#include "m2c.h"

M2C_UNK func_020701b4(s32);                         /* extern */

void func_02068a2c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1A) == 0) {
        return;
    }
    func_020701b4(M2C_FIELD(arg0, s32 *, 0x68));
}
