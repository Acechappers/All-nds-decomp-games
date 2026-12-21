#include "m2c.h"

M2C_UNK func_020c1d88(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_02101ed8;
extern M2C_UNK data_02151b18;

void func_02090bec(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        func_020c1d88(&data_02151b18, 2, &data_02101ed8);
    }
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
}
