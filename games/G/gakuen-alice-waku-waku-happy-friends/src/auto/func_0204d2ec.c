#include "m2c.h"

M2C_UNK func_0205d6dc(void *);                      /* extern */
s32 func_02077154();                                /* extern */
M2C_UNK func_0207728c(s32, M2C_UNK);                /* extern */

void func_0204d2ec(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), s32 *, 0x120) = 1;
    func_0205d6dc(M2C_FIELD(arg0, void **, 0x1C));
    func_0207728c(func_02077154(), 6);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 1;
}
