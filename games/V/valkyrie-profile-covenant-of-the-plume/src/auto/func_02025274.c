#include "m2c.h"

M2C_UNK func_02024dbc();       /* extern */
M2C_UNK func_02024eec();   /* extern */
s32 func_02024ffc();                                /* extern */

void func_02025274(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg1 != 0) {
        func_02024dbc(func_02024ffc(), arg2, arg3);
        return;
    }
    func_02024eec(arg0, arg2, arg3);
}
