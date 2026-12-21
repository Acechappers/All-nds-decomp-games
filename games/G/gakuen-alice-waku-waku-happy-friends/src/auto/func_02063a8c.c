#include "m2c.h"

s32 func_02062d74(M2C_UNK);                         /* extern */
extern s32 data_0215e24c;

s32 func_02063a8c(void) {
    if (data_0215e24c == 0) {
        data_0215e24c = func_02062d74(0xA4);
    }
    return data_0215e24c;
}
