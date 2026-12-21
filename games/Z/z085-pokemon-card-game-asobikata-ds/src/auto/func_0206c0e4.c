#include "m2c.h"

M2C_UNK func_02015630(M2C_UNK **);                  /* extern */
M2C_UNK func_0206c1f0();                            /* extern */
extern M2C_UNK data_020dd364;

M2C_UNK **func_0206c0e4(M2C_UNK **arg0) {
    *arg0 = &data_020dd364;
    func_0206c1f0();
    func_02015630(arg0);
    return arg0;
}
