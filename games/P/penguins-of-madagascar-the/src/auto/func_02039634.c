/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02062f1c(void *);                      /* extern */

void *func_02039634(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_02062f1c(arg0 + 8);
    func_02062f1c(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    return arg0;
}
