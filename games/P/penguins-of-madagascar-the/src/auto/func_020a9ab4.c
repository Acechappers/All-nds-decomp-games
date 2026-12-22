#include "m2c.h"

s32 func_020278e0();                                /* extern */
M2C_UNK func_020a8c3c(void *);                      /* extern */
M2C_UNK func_020aad50(s32, s32);                    /* extern */

void func_020a9ab4(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xF0);
    func_020aad50(temp_r4, func_020278e0());
    func_020a8c3c(arg0);
}
