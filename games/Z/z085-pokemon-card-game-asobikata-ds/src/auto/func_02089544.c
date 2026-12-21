#include "m2c.h"

M2C_UNK func_02088ee4(void *, M2C_UNK);             /* extern */
M2C_UNK func_020890b8(void *, s32);                 /* extern */

void func_02089544(void *arg0) {
    func_020890b8(arg0 + 0x10, M2C_FIELD(arg0, s32 *, 8));
    func_02088ee4(arg0 + 0x10, 0);
}
