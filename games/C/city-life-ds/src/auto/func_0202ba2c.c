#include "m2c.h"

M2C_UNK func_0202baf4();                            /* extern */
extern M2C_UNK data_020b4d80;

void *func_0202ba2c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b4d80;
    M2C_FIELD(arg0, s8 *, 0x24)    = 0;
    func_0202baf4(arg0);
    return arg0;
}
