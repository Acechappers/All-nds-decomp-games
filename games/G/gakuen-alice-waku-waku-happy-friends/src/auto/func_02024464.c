/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_02008870(s32, void *, M2C_UNK);        /* extern */
s32 func_02022d14(M2C_UNK);                         /* extern */

s32 func_02024464(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0xA4) = func_02022d14(arg1);
    func_02008870(M2C_FIELD(arg0, s32 *, 0xA4), arg0 + 0xA8, 0x40);
    return 1;
}
