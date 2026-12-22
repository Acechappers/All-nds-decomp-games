/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02038570(s32);                         /* extern */

void *func_020385a4(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 2) = 0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 6)  = 0;
    M2C_FIELD(arg0, s8 *, 7)  = 0;
    func_02038570(arg0 + 8);
    return arg0;
}
