#include "m2c.h"

s32 func_0207140c(M2C_UNK *);                       /* extern */
M2C_UNK func_02075918(void *, s32);                 /* extern */
M2C_UNK func_020849ac();                            /* extern */
extern M2C_UNK data_020de32c;

void func_0207b040(void **arg0) {
    if (M2C_FIELD(*arg0, s32 *, 0x24) == 0) {
        func_02075918(*arg0, func_0207140c(&data_020de32c));
        return;
    }
    func_020849ac();
}
