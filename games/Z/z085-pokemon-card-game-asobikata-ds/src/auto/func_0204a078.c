#include "m2c.h"

M2C_UNK func_02015630(M2C_UNK **);                  /* extern */
M2C_UNK func_0204a0f8();                            /* extern */
extern M2C_UNK data_020db154;

M2C_UNK **func_0204a078(M2C_UNK **arg0) {
    *arg0 = &data_020db154;
    func_0204a0f8();
    func_02015630(arg0);
    return arg0;
}
