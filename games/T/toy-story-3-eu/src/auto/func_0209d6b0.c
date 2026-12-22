#include "m2c.h"

s32 func_020c1e64(void *);                          /* extern */
M2C_UNK func_0210174c(void *, M2C_UNK);             /* extern */

void func_0209d6b0(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s8 *, 0x10A) == 0) {
        return;
    }
    if (func_020c1e64(arg0 + 0xEC) != 0) {
        return;
    }
    func_0210174c(arg0 + 0x70, arg1);
}
