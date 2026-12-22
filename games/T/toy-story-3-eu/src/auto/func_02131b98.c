#include "m2c.h"

M2C_UNK func_02019594(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02130840();                            /* extern */
M2C_UNK func_02130b98();                            /* extern */
M2C_UNK func_02130e50();                            /* extern */

s32 func_02131b98(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_02130840();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_02130b98();
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_02130e50();
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    func_02019594(arg0 + 0x18, 0, 0x58);
    return 1;
}
