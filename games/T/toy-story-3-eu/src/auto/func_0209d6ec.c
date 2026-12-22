#include "m2c.h"

s32 func_020c1e6c(void *);                          /* extern */
M2C_UNK func_02101944(void *, M2C_UNK);             /* extern */

void func_0209d6ec(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s8 *, 0x10A) == 0) {
        return;
    }
    if (func_020c1e6c(arg0 + 0xEC) != 0) {
        return;
    }
    func_02101944(arg0 + 0x70, arg1);
}
