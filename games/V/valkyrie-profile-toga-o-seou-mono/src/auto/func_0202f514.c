#include "m2c.h"

s32 func_0202f54c();                         /* extern */
s32 func_0202f554();                         /* extern */
M2C_UNK func_0202f578();                            /* extern */
M2C_UNK func_0202f5cc();                     /* extern */

s32 func_0202f514(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r4;

    func_0202f578();
    temp_r4 = func_0202f54c(arg0);
    *arg1   = func_0202f554(arg0);
    func_0202f5cc(arg0);
    return temp_r4;
}
