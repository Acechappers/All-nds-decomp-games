#include "m2c.h"

M2C_UNK func_020a0e30();                            /* extern */
M2C_UNK func_020c4aec(void *);                      /* extern */

void func_02096f50(void *arg0, s32 arg1) {
    func_020a0e30();
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
    func_020c4aec(arg0);
}
