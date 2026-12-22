#include "m2c.h"

M2C_UNK func_0210c358(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02114f00(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void func_0205a7cc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xA8) != 0) {
        func_02114f00(M2C_FIELD(arg0, s32 *, 0x14), 0x68, 0, 0);
    }
    func_0210c358(arg0, 1, 0, 0);
}
