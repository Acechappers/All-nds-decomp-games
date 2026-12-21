#include "m2c.h"

M2C_UNK func_020a6f8c(s32);                         /* extern */
M2C_UNK func_020a7d00(s32);                         /* extern */
M2C_UNK func_020ac3f8();                            /* extern */
M2C_UNK func_020ac5f8(M2C_UNK);                     /* extern */

void func_020ac350(void *arg0) {
    func_020ac3f8();
    func_020a7d00(M2C_FIELD(arg0, s32 *, 0xC));
    func_020a6f8c(M2C_FIELD(arg0, s32 *, 4));
    func_020ac5f8(5);
}
