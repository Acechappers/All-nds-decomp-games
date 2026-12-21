#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
extern s32 data_0215e384;

s32 func_0206435c(void) {
    if (data_0215e384 == 0) {
        data_0215e384 = func_02062d74(1);
    }
    return data_0215e384;
}
