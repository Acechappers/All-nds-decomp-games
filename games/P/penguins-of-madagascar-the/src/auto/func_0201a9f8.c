#include "m2c.h"

M2C_UNK func_02019c60();                            /* extern */
extern M2C_UNK data_02155450;

M2C_UNK **func_0201a9f8(M2C_UNK **arg0) {
    *arg0 = &data_02155450;
    func_02019c60();
    return arg0;
}
