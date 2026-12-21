#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_020d5548(s32);                         /* extern */
extern M2C_UNK data_0214e830;

void *func_020d5908(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214e830;
    func_020d5548(arg0 + 0x20);
    func_02062d8c(arg0);
    return arg0;
}
