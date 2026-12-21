#include "m2c.h"

M2C_UNK func_020c1d88(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK data_02104518;
extern M2C_UNK data_02151b18;

s32 func_020c439c(s32 arg0) {
    if ((arg0 + 8) == 0) {
        func_020c1d88(&data_02151b18, 2, &data_02104518);
    }
    return arg0 + 8;
}
