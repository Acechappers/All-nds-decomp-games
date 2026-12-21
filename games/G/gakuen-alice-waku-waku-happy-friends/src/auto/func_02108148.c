#include "m2c.h"

M2C_UNK func_02062d8c(void *);                      /* extern */
M2C_UNK func_02107ea8(s32);                         /* extern */
extern M2C_UNK data_02150c38;

void *func_02108148(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02150c38;
    func_02107ea8(arg0 + 0x20);
    func_02062d8c(arg0);
    return arg0;
}
