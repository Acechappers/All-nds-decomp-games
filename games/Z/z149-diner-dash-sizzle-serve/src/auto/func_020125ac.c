#include "m2c.h"

M2C_UNK func_02023f48();                            /* extern */
s32 func_020256c8();                                /* extern */
M2C_UNK func_020258b4();                            /* extern */

u8 func_020125ac(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return M2C_FIELD(arg0, u8 *, 0);
    }
    func_02023f48();
    if (M2C_FIELD(arg0, s32 *, 4) == func_020256c8()) {
        func_020258b4();
        if (M2C_FIELD(arg0, s32 *, 4) == func_020256c8()) {
            return 1U;
        }
    }
    return 0U;
}
