/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02053ee0(s32);                         /* extern */

void func_020569f4(void *arg0) {
    func_02053ee0(arg0 + 0x1C);
    M2C_FIELD(arg0, s8 *, 0x14) = 1;
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
}
