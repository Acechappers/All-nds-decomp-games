#include "m2c.h"

s32 func_02040004();                         /* extern */
M2C_UNK func_0204063c();                            /* extern */
M2C_UNK func_02040648();                            /* extern */

s32 func_0203ffe0(M2C_UNK arg0) {
    s32 temp_r4;

    func_0204063c();
    temp_r4 = func_02040004(arg0);
    func_02040648();
    return temp_r4;
}
