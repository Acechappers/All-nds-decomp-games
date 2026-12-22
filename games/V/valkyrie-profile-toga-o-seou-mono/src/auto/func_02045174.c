#include "m2c.h"

M2C_UNK func_02045000();                            /* extern */
M2C_UNK func_0204501c(); /* extern */
extern M2C_UNK data_0209b504;
extern M2C_UNK data_020b7d90;

s32 func_02045174(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    if (M2C_FIELD(&data_020b7d90, s32 *, 4) == 0) {
        func_02045000();
    }
    func_0204501c(&data_0209b504, 6, arg0, arg1, arg2);
    return 0;
}
