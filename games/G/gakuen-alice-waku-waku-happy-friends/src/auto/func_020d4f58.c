#include "m2c.h"

s32 func_02077154();                                /* extern */
M2C_UNK func_02077188(s32, M2C_UNK);                /* extern */
M2C_UNK func_020cf320(s32);                         /* extern */
M2C_UNK func_020d07e8(s32);                         /* extern */
M2C_UNK func_020d5028();                            /* extern */

void func_020d4f58(void *arg0) {
    func_020d5028();
    func_020d07e8(M2C_FIELD(arg0, s32 *, 0x14));
    func_020cf320(M2C_FIELD(arg0, s32 *, 0xC));
    func_02077188(func_02077154(), 3);
}
