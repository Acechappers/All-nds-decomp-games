#include "m2c.h"

M2C_UNK func_02032d98(void *);                      /* extern */
M2C_UNK func_02078c90();                            /* extern */
extern M2C_UNK data_0213dc18;
extern M2C_UNK data_0213dc2c;

void *func_02032d64(void *arg0) {
    func_02078c90();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0213dc18;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_0213dc2c;
    func_02032d98(arg0);
    return arg0;
}
