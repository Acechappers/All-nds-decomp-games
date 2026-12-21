#include "m2c.h"

M2C_UNK func_020ba748();                            /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */

void func_020c2c84(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0) == 0) {
        func_020ba748(arg0);
    }
    func_020bcd50(M2C_FIELD(arg1, s32 *, 4));
}
