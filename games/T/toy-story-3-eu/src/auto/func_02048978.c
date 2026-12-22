#include "m2c.h"

s32 func_02049014();                                /* extern */
extern M2C_UNK data_021addf8;

void func_02048978(void) {
    if (func_02049014() == 0) {
        M2C_FIELD(&data_021addf8, s32 *, 4) = 1;
    }
}
