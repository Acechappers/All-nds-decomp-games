#include "m2c.h"

s32 func_020bcd3c();                                /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */
void *func_020c1534();                              /* extern */
s32 func_020c1544();                                /* extern */

s32 func_020c1af4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020bcd3c();
    temp_r0 = func_020c1544();
    if (temp_r0 != 0) {
        func_020bcd50(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_020c1534(), s32 *, 0xC8) = arg0;
    func_020bcd50(temp_r5);
    return 0;
}
