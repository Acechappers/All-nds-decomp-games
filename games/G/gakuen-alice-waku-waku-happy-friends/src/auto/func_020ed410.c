#include "m2c.h"

M2C_UNK func_020ed05c(s32);                         /* extern */
extern M2C_UNK data_0214f228;

void *func_020ed410(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214f228;
    func_020ed05c(arg0 + 0x20);
    return arg0;
}
