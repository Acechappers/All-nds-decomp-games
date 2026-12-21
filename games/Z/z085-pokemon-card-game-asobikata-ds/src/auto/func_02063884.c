#include "m2c.h"

s32 func_02023f54();                                /* extern */
M2C_UNK func_02023f98(s32, M2C_UNK);                /* extern */
M2C_UNK func_020638e8(void *);                      /* extern */
M2C_UNK func_02063ac4(void *);                      /* extern */
M2C_UNK func_02063ce0(void *);                      /* extern */

void func_02063884(void *arg0) {
    func_02023f98(func_02023f54(), 0x32);
    func_020638e8(arg0);
    func_02063ac4(arg0);
    func_02063ce0(arg0);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}
