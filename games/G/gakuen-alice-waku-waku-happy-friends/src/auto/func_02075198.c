#include "m2c.h"

M2C_UNK func_0205d6dc(void *, M2C_UNK);             /* extern */

void func_02075198(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x120) = 1;
    func_0205d6dc(M2C_FIELD(arg0, void **, 0x40), 2);
    M2C_FIELD(arg0, s32 *, 0) = 2;
}
