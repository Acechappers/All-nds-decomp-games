#include "m2c.h"

M2C_UNK func_020a9028(void *, M2C_UNK, s32);        /* extern */
M2C_UNK func_020aad6c(s32, M2C_UNK, s32);           /* extern */

void func_020a9a54(void *arg0, M2C_UNK arg1, s32 arg2) {
    func_020a9028(arg0, arg1, arg2 + 1);
    func_020aad6c(M2C_FIELD(arg0, s32 *, 0xF0), arg1, arg2);
}
