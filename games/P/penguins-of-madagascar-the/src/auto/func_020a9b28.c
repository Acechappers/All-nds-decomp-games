#include "m2c.h"

M2C_UNK func_020a906c();                            /* extern */
M2C_UNK func_020aaea4(s32, M2C_UNK);                /* extern */

void func_020a9b28(void *arg0, M2C_UNK arg1) {
    func_020a906c();
    func_020aaea4(M2C_FIELD(arg0, s32 *, 0xF0), arg1);
}
