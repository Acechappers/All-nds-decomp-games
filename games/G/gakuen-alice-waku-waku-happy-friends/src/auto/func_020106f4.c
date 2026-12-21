/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02007e20();                                /* extern */
M2C_UNK func_02007e34(s32);                         /* extern */
s32 func_0200fe00();                                /* extern */
void *func_0200fe1c();                              /* extern */

s32 func_020106f4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_02007e20();
    temp_r0 = func_0200fe00();
    if (temp_r0 != 0) {
        func_02007e34(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_0200fe1c(), s32 *, 0xC8) = arg0;
    func_02007e34(temp_r5);
    return 0;
}
