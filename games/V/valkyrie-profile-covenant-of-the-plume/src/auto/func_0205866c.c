#include "m2c.h"

M2C_UNK func_0204e410();                      /* extern */
M2C_UNK func_0204f91c();                      /* extern */
M2C_UNK func_0205880c();             /* extern */
extern M2C_UNK data_020a04cc;
extern M2C_UNK data_020a0510;

void *func_0205866c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a04cc;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_020a0510;
    func_0205880c(arg0, 0);
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
