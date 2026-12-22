/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0210b394();                            /* extern */
extern M2C_UNK data_0219cfac;

void *func_0205738c(void *arg0) {
    func_0210b394();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219cfac;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
    return arg0;
}
