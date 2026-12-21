#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
extern s32 data_0215b924;

s32 func_0205b988(void) {
    if (data_0215b924 == 0) {
        data_0215b924 = func_02062d74(1);
    }
    return data_0215b924;
}
