#include "m2c.h"

M2C_UNK func_02056164();                            /* extern */
M2C_UNK func_0205fb2c();                      /* extern */
extern M2C_UNK data_020a0088;
extern M2C_UNK data_020a00c0;

void *func_0205653c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a00c0;
    func_02056164();
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_020a0088;
    func_0205fb2c(arg0 + 0x14);
    return arg0;
}
