#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
extern s32 data_0215e2b0;

s32 func_02063fcc(void) {
    if (data_0215e2b0 == 0) {
        data_0215e2b0 = func_02062d74(1);
    }
    return data_0215e2b0;
}
