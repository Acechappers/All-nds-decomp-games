#include "m2c.h"

M2C_UNK func_0204e410();                  /* extern */
M2C_UNK func_02057bcc();                            /* extern */
extern M2C_UNK data_020a0368;

M2C_UNK **func_02057dd8(M2C_UNK **arg0) {
    *arg0 = &data_020a0368;
    func_02057bcc();
    func_0204e410(arg0);
    return arg0;
}
