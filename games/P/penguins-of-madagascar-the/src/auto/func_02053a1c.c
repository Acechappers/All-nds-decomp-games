#include "m2c.h"

M2C_UNK func_02053998();                            /* extern */
extern M2C_UNK data_0215746c;

M2C_UNK **func_02053a1c(M2C_UNK **arg0) {
    *arg0 = &data_0215746c;
    func_02053998();
    return arg0;
}
