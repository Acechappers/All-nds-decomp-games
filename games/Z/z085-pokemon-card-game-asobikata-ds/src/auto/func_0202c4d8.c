#include "m2c.h"

s32 func_0202d734();                    /* extern */
M2C_UNK func_0202d7ac(); /* extern */
M2C_UNK func_0202d8a4(); /* extern */

void func_0202c4d8(M2C_UNK arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r2;
    s32 temp_r5;

    temp_r5 = func_0202d734();
    temp_r2 = func_0202d734(arg0, arg2);
    if (arg1 == 0) {
        if ((arg2 != 2) && ((arg2 < 3) || (arg2 > 7)) && ((u32) (arg2 - 9) > 1U)) {
            return;
        }
        func_0202d8a4(arg0, temp_r5, temp_r2, arg3, arg4);
        return;
    }
    func_0202d7ac(arg0, temp_r5, temp_r2, arg3, arg4);
}
