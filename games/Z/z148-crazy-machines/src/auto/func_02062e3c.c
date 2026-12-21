#include "m2c.h"

s32 func_0205a064(s32);                             /* extern */
M2C_UNK func_02063054(void *);                      /* extern */
M2C_UNK func_02063114(void *);                      /* extern */
M2C_UNK func_020ad374();                            /* extern */
s32 func_020ad384(s32);                             /* extern */
M2C_UNK func_020b378c(s32, M2C_UNK);                /* extern */

void func_02062e3c(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_0205a064(M2C_FIELD(arg0, s32 *, 0x10));
    func_020ad374();
    func_020b378c(func_020ad384(temp_r4), 1);
    func_02063114(arg0);
    func_02063054(arg0);
}
