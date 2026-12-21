/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_02071eec();                                /* extern */
M2C_UNK func_02083360(s32, M2C_UNK, s32);           /* extern */
s32 func_020cdb5c();                                /* extern */
M2C_UNK func_020cdf28(s32, M2C_UNK);                /* extern */

s32 func_02090338(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;

    temp_r4 = func_02071eec();
    func_020cdf28(0x42C90000, arg2);
    func_02083360(temp_r4, arg1, func_020cdb5c());
    return temp_r4;
}
