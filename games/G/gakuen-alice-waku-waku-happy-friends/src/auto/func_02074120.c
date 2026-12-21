#include "m2c.h"

M2C_UNK func_02008870(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_0205865c(s32);                         /* extern */
M2C_UNK func_0205b0a8(M2C_UNK);                     /* extern */
s32 func_0205b324(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_02074120(void *arg0) {
    if (func_0205b324(2, 1, 0x10) == 0) {
        return;
    }
    func_0205865c(M2C_FIELD(arg0, s32 *, 0x78));
    func_0205865c(M2C_FIELD(arg0, s32 *, 0x144));
    func_0205b0a8(1);
    func_02008870(arg0 + 0x158, 0x06210000, 0x8000);
    M2C_FIELD(arg0, s32 *, 4) = 0xB;
}
