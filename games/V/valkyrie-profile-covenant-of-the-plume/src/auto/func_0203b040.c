#include "m2c.h"

M2C_UNK func_02038540();                         /* extern */

void func_0203b040(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    func_02038540(M2C_FIELD(arg0, s32 *, 4));
}
