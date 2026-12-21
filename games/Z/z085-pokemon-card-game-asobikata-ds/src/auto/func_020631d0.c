#include "m2c.h"

s32 func_02023f54();                                /* extern */
M2C_UNK func_02023f98(s32, M2C_UNK);                /* extern */
M2C_UNK func_02063230(void *);                      /* extern */
M2C_UNK func_0206339c(void *);                      /* extern */
M2C_UNK func_02063550(void *);                      /* extern */

void func_020631d0(void *arg0) {
    func_02023f98(func_02023f54(), 0x32);
    func_02063230(arg0);
    func_0206339c(arg0);
    func_02063550(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}
