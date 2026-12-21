#include "m2c.h"

M2C_UNK func_0202f69c();                            /* extern */
s32 func_020300d8();                                /* extern */
s32 func_02088e30(M2C_UNK);                         /* extern */

s32 func_02088e44(M2C_UNK arg0) {
    func_0202f69c();
    if (func_020300d8() == 0) {
        return 0;
    }
    if (func_02088e30(arg0) != 1) {
        return 1;
    }
    return 0;
}
