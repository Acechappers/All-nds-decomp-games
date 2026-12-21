#include "m2c.h"

M2C_UNK func_02034bb4();                            /* extern */
M2C_UNK func_0206468c(void *);                      /* extern */
extern M2C_UNK data_02149c48;
extern M2C_UNK data_02149c5c;

void *func_02064658(void *arg0) {
    func_02034bb4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02149c48;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02149c5c;
    func_0206468c(arg0);
    return arg0;
}
