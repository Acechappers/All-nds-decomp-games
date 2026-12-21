#include "m2c.h"

M2C_UNK func_020e52ec(s32);                         /* extern */
extern M2C_UNK data_0214efa4;

void *func_020e54b0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214efa4;
    func_020e52ec(arg0 + 0x20);
    return arg0;
}
