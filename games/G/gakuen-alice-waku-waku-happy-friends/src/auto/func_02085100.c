#include "m2c.h"

M2C_UNK func_02084f7c(s32);                         /* extern */
extern M2C_UNK data_0214b30c;

void *func_02085100(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214b30c;
    func_02084f7c(arg0 + 0x20);
    return arg0;
}
