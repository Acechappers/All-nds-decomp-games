#include "m2c.h"

M2C_UNK func_02034d84();                 /* extern */

void func_02034fdc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_02034d84(M2C_FIELD(arg0, s32 *, 0), arg0 + 0x10);
    func_02034d84(M2C_FIELD(arg0, s32 *, 0), arg0 + 0x14);
    func_02034d84(M2C_FIELD(arg0, s32 *, 0), arg0 + 0x18);
}
