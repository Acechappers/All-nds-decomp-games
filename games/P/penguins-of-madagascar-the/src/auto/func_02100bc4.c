#include "m2c.h"

s32 func_02100dec();                                /* extern */
s32 func_021020d0();                                /* extern */
M2C_UNK func_021020e8();                            /* extern */
M2C_UNK func_0210210c();                            /* extern */
M2C_UNK func_02102190();                            /* extern */

s32 func_02100bc4(s32 arg0) {
    s32 temp_r0;

    if ((arg0 != 1) && (arg0 != 2)) {
        return 3;
    }
    temp_r0 = func_02100dec();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_0210210c();
    do {

    } while (func_021020d0() != 0);
    func_02102190();
    func_021020e8();
    return 0;
}
