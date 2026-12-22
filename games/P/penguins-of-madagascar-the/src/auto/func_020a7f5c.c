#include "m2c.h"

M2C_UNK func_020ff94c(void *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK func_020a7f9c;

void *func_020a7f5c(void *arg0) {
    func_020ff94c(arg0, 4, 8, &func_020a7f9c, 0x02068074);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    return arg0;
}
