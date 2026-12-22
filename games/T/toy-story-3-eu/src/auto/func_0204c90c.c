/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0210b394();                            /* extern */
extern M2C_UNK data_0219cc04;

void *func_0204c90c(void *arg0) {
    func_0210b394();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219cc04;
    M2C_FIELD(arg0, s32 *, 0x9C)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA0)   = 0;
    return arg0;
}
