#include "m2c.h"

s32 func_02049014();                                /* extern */
extern M2C_UNK data_021ade20;

void func_02048ac4(void *arg0) {
    if (func_02049014() != 0) {
        M2C_FIELD(&data_021ade20, u16 *, 0x38) = (u16) M2C_FIELD(arg0, u16 *, 4);
    }
}
