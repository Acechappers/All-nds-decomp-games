#include "m2c.h"

s32 func_0201c6cc();                                /* extern */
M2C_UNK func_0201c6e0(s32);                         /* extern */
M2C_UNK func_0201dd1c(s32, s32);                    /* extern */
M2C_UNK func_0201e8b4(s32);                         /* extern */
s32 func_02157270(s32);                             /* extern */
s32 func_02157628(M2C_UNK);                         /* extern */
M2C_UNK func_02157650(M2C_UNK, M2C_UNK);            /* extern */

void func_02157f3c(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 temp_r4;
    s32 temp_r5;

    if (arg2 != 0) {
        temp_r4 = func_0201c6cc();
        temp_r5 = func_02157270(arg2);
        if (arg0 == func_02157628(arg3)) {
            func_02157650(arg3, 0);
        }
        func_02157270(temp_r5);
        func_0201c6e0(temp_r4);
    }
    func_0201dd1c(arg0, arg0 + arg1);
    func_0201e8b4(arg0);
}
