#include "m2c.h"

M2C_UNK func_0204e410();                  /* extern */
M2C_UNK func_0204f91c();                  /* extern */
M2C_UNK func_0205e178();                            /* extern */
extern M2C_UNK data_020a087c;

M2C_UNK **func_0205ec14(M2C_UNK **arg0) {
    *arg0 = &data_020a087c;
    func_0205e178();
    func_0204f91c(arg0);
    func_0204e410(arg0);
    return arg0;
}
