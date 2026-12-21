#include "m2c.h"

M2C_UNK func_020e16c4();                            /* extern */
M2C_UNK func_020e1750(void *);                      /* extern */
M2C_UNK func_020e1a28(void *);                      /* extern */
M2C_UNK func_020e1af4(void *);                      /* extern */
M2C_UNK func_020e20b8(void *, s32);                 /* extern */

void func_020e1630(void *arg0) {
    func_020e16c4();
    func_020e1af4(arg0);
    func_020e1750(arg0);
    func_020e1a28(arg0);
    func_020e20b8(arg0, M2C_FIELD(arg0, s32 *, 0x1B0));
}
