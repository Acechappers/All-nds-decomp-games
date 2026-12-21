#include "m2c.h"

M2C_UNK func_02082cfc(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_02083028(s32, M2C_UNK *, s32);         /* extern */
extern M2C_UNK data_020de9a0;
extern M2C_UNK data_020de9a4;

s32 func_02090f68(void *arg0, s32 arg1, s32 arg2) {
    func_02083028(arg1, &data_020de9a0, M2C_FIELD(arg0, s32 *, 4));
    if (arg2 < 0) {
        func_02082cfc(arg1, &data_020de9a4, -1);
    }
    return arg1;
}
