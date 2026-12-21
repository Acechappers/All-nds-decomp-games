#include "m2c.h"

M2C_UNK func_0202b400(void *);                      /* extern */
M2C_UNK func_02037d94();                            /* extern */
extern M2C_UNK data_0213dcc0;
extern M2C_UNK data_0213dcd4;

void *func_02037ac4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0213dcc0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0213dcd4;
    func_02037d94(arg0);
    func_0202b400(arg0 + 0x1C);
    return arg0;
}
