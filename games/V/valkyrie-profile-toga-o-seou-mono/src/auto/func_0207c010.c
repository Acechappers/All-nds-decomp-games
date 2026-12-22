#include "m2c.h"

M2C_UNK func_0204e454();                            /* extern */
M2C_UNK func_0204f954();                      /* extern */
M2C_UNK func_0204f970();             /* extern */
M2C_UNK func_0207ba10();                      /* extern */

void func_0207c010(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    func_0207ba10(arg0 + 0x1C);
    func_0204f954(arg0);
    func_0204f970(arg0, arg1);
}
