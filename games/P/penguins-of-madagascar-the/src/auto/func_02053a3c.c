#include "m2c.h"

M2C_UNK func_0200a84c(M2C_UNK **);                  /* extern */
M2C_UNK func_02053998();                            /* extern */
extern M2C_UNK data_0215746c;

M2C_UNK **func_02053a3c(M2C_UNK **arg0) {
    *arg0 = &data_0215746c;
    func_02053998();
    func_0200a84c(arg0);
    return arg0;
}
