#include "m2c.h"

M2C_UNK func_0204e410();                  /* extern */
M2C_UNK func_0205fb2c();                            /* extern */
extern M2C_UNK data_020a0088;

M2C_UNK **func_02056570(M2C_UNK **arg0) {
    *arg0 = &data_020a0088;
    func_0205fb2c();
    func_0204e410(arg0);
    return arg0;
}
