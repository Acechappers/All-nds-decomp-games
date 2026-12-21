#include "m2c.h"

M2C_UNK func_02076484();                            /* extern */
M2C_UNK func_02076cd0();                            /* extern */

void func_02076450(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x324) != 0xFF) {
        func_02076484(arg0);
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x328) == 0) && (M2C_FIELD(arg0, s32 *, 0x32C) == 0)) {
        return;
    }
    func_02076cd0(arg0);
}
