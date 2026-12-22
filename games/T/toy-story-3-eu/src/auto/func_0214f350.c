/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0214f178(void *);                      /* extern */
M2C_UNK func_0214f210(void *, M2C_UNK);             /* extern */
M2C_UNK func_0214f26c(void *);                      /* extern */
M2C_UNK func_02155600(s32, M2C_UNK);                /* extern */

void func_0214f350(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    func_02155600(arg0 + 0x3C, 1);
    func_0214f178(arg0);
    func_0214f210(arg0, arg1);
    func_0214f26c(arg0);
}
