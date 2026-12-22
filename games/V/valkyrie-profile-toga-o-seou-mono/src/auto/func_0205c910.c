#include "m2c.h"

M2C_UNK func_02022614();                         /* extern */

void func_0205c910(void *arg0, s16 arg1, s32 arg2) {
    func_02022614(arg0 + 0x24);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x10) = arg2;
    M2C_FIELD(arg0, s16 *, 0x16)                        = arg1;
}
