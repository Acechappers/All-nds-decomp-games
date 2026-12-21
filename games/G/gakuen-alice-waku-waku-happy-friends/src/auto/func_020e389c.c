#include "m2c.h"

M2C_UNK func_020e3594(s32);                         /* extern */
extern M2C_UNK data_0214ee48;

void *func_020e389c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214ee48;
    func_020e3594(arg0 + 0x20);
    return arg0;
}
