#include "m2c.h"

M2C_UNK func_02057bcc();                            /* extern */
extern M2C_UNK data_020a0368;

M2C_UNK **func_02057e00(M2C_UNK **arg0) {
    *arg0 = &data_020a0368;
    func_02057bcc();
    return arg0;
}
