#include "m2c.h"

M2C_UNK func_0206f2b0(s32);                         /* extern */
M2C_UNK func_020705a4(void *);                      /* extern */
M2C_UNK func_020705dc();                            /* extern */

void func_020702dc(void *arg0) {
    func_020705dc();
    func_020705a4(arg0);
    func_0206f2b0(M2C_FIELD(arg0, s32 *, 0x14));
}
