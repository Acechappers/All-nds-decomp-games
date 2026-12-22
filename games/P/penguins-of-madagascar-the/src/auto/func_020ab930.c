#include "m2c.h"

s32 func_020278e0();                                /* extern */
M2C_UNK func_020aad50(s32, s32);                    /* extern */

void func_020ab930(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xD8);
    func_020aad50(temp_r4, func_020278e0());
}
