#include "m2c.h"

M2C_UNK func_02016a88(void *);                      /* extern */
M2C_UNK func_02016bb4(void *, M2C_UNK);             /* extern */
M2C_UNK func_02016d18(void *, M2C_UNK);             /* extern */

void func_02016cdc(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    func_02016bb4(arg0 + 0x3C, 1);
    func_02016a88(arg0);
    func_02016d18(arg0, arg1);
}
