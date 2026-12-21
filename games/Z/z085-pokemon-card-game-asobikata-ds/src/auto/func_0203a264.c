#include "m2c.h"

M2C_UNK func_02015630(M2C_UNK **);                  /* extern */
M2C_UNK func_0203a348();                            /* extern */
extern M2C_UNK data_020da4a0;

M2C_UNK **func_0203a264(M2C_UNK **arg0) {
    *arg0 = &data_020da4a0;
    func_0203a348();
    func_02015630(arg0);
    return arg0;
}
