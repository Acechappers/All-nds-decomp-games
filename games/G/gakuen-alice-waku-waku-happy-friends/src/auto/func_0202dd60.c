#include "m2c.h"

s32 func_0205b364(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK data_02158640;

s32 func_0202dd60(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK(**)(), 0x14)(arg0);
    if (func_0205b364(3, 0x20) == 0) {
        return 0;
    }
    M2C_FIELD(&data_02158640, s32 *, 4) = 0;
    return 1;
}
