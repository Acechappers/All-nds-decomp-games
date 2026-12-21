#include "m2c.h"

extern M2C_UNK data_0215862c;

s32 func_0202b624(void) {
    if (M2C_FIELD(&data_0215862c, s32 **, 4) != NULL) {
        return *M2C_FIELD(&data_0215862c, s32 **, 4);
    }
    return 0;
}
