#include "m2c.h"

s32 func_02002618();                                /* extern */
extern M2C_UNK data_020a9ce0;

void func_02003f2c(void) {
    M2C_FIELD(&data_020a9ce0, s32 *, 0x18) = func_02002618();
}
