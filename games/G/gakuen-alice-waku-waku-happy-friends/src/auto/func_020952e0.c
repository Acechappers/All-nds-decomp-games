#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02095110(s32);                         /* extern */
extern M2C_UNK data_0214cb40;

void *func_020952e0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214cb40;
    func_02095110(arg0 + 0x20);
    func_02062d8c(arg0);
    return arg0;
}
