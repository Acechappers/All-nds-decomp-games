#include "m2c.h"

M2C_UNK func_02062e38();                            /* extern */
extern M2C_UNK data_02158634;

void func_0202c8a0(void) {
    if (M2C_FIELD(&data_02158634, s32 *, 4) != 0) {
        func_02062e38();
    }
    M2C_FIELD(&data_02158634, s32 *, 4) = 0;
}
