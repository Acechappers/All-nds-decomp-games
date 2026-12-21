#include "m2c.h"

M2C_UNK func_0202bc80(s32);                         /* extern */
extern M2C_UNK data_020b98dc;

void *func_02033f38(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020b98dc;
    func_0202bc80(arg0 + 0xC);
    return arg0;
}
