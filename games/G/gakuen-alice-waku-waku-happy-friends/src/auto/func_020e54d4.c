#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_020e52ec(s32);                         /* extern */
extern M2C_UNK data_0214efa4;

void *func_020e54d4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214efa4;
    func_020e52ec(arg0 + 0x20);
    func_02062d8c(arg0);
    return arg0;
}
