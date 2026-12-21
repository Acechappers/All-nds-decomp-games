#include "m2c.h"

M2C_UNK func_02015630(M2C_UNK **);                  /* extern */
M2C_UNK func_020271fc();                            /* extern */
extern M2C_UNK data_020d9294;

M2C_UNK **func_02027020(M2C_UNK **arg0) {
    *arg0 = &data_020d9294;
    func_020271fc();
    func_02015630(arg0);
    return arg0;
}
