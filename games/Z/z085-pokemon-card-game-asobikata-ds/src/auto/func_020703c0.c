#include "m2c.h"

M2C_UNK func_020701f8(void *);                      /* extern */
M2C_UNK func_02070528(void *, void *);              /* extern */
M2C_UNK func_020b9bdc(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_020c5e78(void *, M2C_UNK);             /* extern */

void func_020703c0(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s16 *, 0x266) = 0;
    func_020b9bdc(arg0 + 0x26, 0, 0x200);
    func_020c5e78(arg0 + 0x26, arg1);
    if (M2C_FIELD(arg0, u8 *, 0x2A9) == 0) {
        return;
    }
    func_02070528(arg0, arg0 + 0x26);
    func_020701f8(arg0);
}
