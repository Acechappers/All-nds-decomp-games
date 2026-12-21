#include "m2c.h"

s32 func_020b40fc();                                /* extern */
extern M2C_UNK data_020f1fc8;

void func_020b274c(void) {
    M2C_FIELD(&data_020f1fc8, s32 *, 0x18) = func_020b40fc();
}
