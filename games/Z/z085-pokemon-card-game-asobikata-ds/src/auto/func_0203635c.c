#include "m2c.h"

M2C_UNK func_02015630(M2C_UNK **);                  /* extern */
M2C_UNK func_020363a4();                            /* extern */
extern M2C_UNK data_020da230;

M2C_UNK **func_0203635c(M2C_UNK **arg0) {
    *arg0 = &data_020da230;
    func_020363a4();
    func_02015630(arg0);
    return arg0;
}
