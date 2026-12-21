#include "m2c.h"

M2C_UNK func_02015630(M2C_UNK **);                  /* extern */
M2C_UNK func_0203a0c8();                            /* extern */
extern M2C_UNK data_020da3f0;

M2C_UNK **func_02039648(M2C_UNK **arg0) {
    *arg0 = &data_020da3f0;
    func_0203a0c8();
    func_02015630(arg0);
    return arg0;
}
