#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
extern s32 data_0215e3b8;

s32 func_02064464(void) {
    if (data_0215e3b8 == 0) {
        data_0215e3b8 = func_02062d74(1);
    }
    return data_0215e3b8;
}
