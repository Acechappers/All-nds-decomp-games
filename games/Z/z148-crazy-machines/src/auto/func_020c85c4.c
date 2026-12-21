#include "m2c.h"

M2C_UNK func_020c87ac(s32);                         /* extern */
extern M2C_UNK data_02104c4c;

void *func_020c85c4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02104c4c;
    func_020c87ac(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return arg0;
}
