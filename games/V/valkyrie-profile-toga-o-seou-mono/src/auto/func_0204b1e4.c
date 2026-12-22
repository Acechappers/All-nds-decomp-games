#include "m2c.h"

M2C_UNK func_0203d200();                            /* extern */

void func_0204b1e4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    func_0203d200();
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
