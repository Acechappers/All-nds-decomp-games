#include "m2c.h"

M2C_UNK func_0201a384(void *, M2C_UNK, s32 *);      /* extern */
M2C_UNK func_0201eb30(void *, void *);              /* extern */
M2C_UNK func_0201eb5c(void *, s32);                 /* extern */

void func_0201ab48(void *arg0, M2C_UNK arg1) {
    s32 sp0;

    func_0201eb5c(arg0, arg0 + 0x670);
    sp0 = M2C_FIELD(arg0, s32 *, 0x194);
    func_0201a384(arg0 + 0x670, arg1, &sp0);
    func_0201eb30(arg0, arg0 + 0x670);
}
