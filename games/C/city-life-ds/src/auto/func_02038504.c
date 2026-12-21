#include "m2c.h"

M2C_UNK func_0202bc80(s32);                         /* extern */
M2C_UNK func_02038a48();                            /* extern */
extern M2C_UNK data_020b98dc;

void *func_02038504(void *arg0) {
    func_02038a48();
    M2C_FIELD(arg0, M2C_UNK **, 0x74) = &data_020b98dc;
    func_0202bc80(arg0 + 0x74);
    return arg0;
}
