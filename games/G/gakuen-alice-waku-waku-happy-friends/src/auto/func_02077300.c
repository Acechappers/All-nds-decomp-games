#include "m2c.h"

M2C_UNK func_02035094(void *, s32, s32);            /* extern */
M2C_UNK func_02035258();                            /* extern */

s32 func_02077300(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0xC);
    func_02035094(arg0, M2C_FIELD(temp_r2, s32 *, 8), M2C_FIELD(temp_r2, s32 *, 0xC));
    func_02035258();
    return 2;
}
