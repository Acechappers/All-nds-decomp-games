/* compiler: 2.0/sp1p5 -proc arm7tdmi */
#include "m2c.h"

M2C_UNK func_02057380();                            /* extern */

void func_02057310(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    func_02057380();
}
