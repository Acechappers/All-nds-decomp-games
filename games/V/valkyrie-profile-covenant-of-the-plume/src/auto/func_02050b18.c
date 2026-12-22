#include "m2c.h"

M2C_UNK func_0204e410();                      /* extern */

void *func_02050b18(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        func_0204e410();
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    func_0204e410(arg0);
    return arg0;
}
