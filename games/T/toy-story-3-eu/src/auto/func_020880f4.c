#include "m2c.h"

M2C_UNK func_0208877c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02088d00();                            /* extern */
M2C_UNK func_020a0528(M2C_UNK, s32, M2C_UNK, M2C_UNK, s32); /* extern */

void func_020880f4(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    if (arg1 != 0) {
        if (arg1 == 7) {
            func_0208877c(arg0, arg3);
        }
    } else {
        func_02088d00();
    }
    func_020a0528(arg0, arg1, arg2, arg3, arg4);
}
