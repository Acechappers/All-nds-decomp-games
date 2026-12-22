#include "m2c.h"

M2C_UNK func_0200a84c(M2C_UNK **);                  /* extern */
M2C_UNK func_02019c60();                            /* extern */
extern M2C_UNK data_02155450;

M2C_UNK **func_0201a9d0(M2C_UNK **arg0) {
    *arg0 = &data_02155450;
    func_02019c60();
    func_0200a84c(arg0);
    return arg0;
}
