#include "m2c.h"

M2C_UNK func_02015630(M2C_UNK **);                  /* extern */
M2C_UNK func_020395ac();                            /* extern */
extern M2C_UNK data_020da3ac;

M2C_UNK **func_02038f44(M2C_UNK **arg0) {
    *arg0 = &data_020da3ac;
    func_020395ac();
    func_02015630(arg0);
    return arg0;
}
