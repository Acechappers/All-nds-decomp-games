#include "m2c.h"

M2C_UNK func_020785ac();                            /* extern */
extern M2C_UNK data_0217cbe4;

void func_020785b0(void *arg0) {
    M2C_FIELD(&data_0217cbe4, s32 *, 0x14) = 0;
    M2C_FIELD(&data_0217cbe4, s32 *, 4)    = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 0x46);
    func_020785ac();
}
