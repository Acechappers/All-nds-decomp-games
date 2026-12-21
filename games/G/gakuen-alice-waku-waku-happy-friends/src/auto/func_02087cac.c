#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02087b0c(s32);                         /* extern */
extern M2C_UNK data_0214b668;

void *func_02087cac(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214b668;
    func_02087b0c(arg0 + 0x20);
    func_02062d8c(arg0);
    return arg0;
}
