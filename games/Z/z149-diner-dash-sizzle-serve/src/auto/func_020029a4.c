#include "engine.h"
#include "m2c.h"

void func_0201e088(M2C_UNK);
void func_0201e0f8(M2C_UNK);

extern M2C_UNK data_020b09ac;

void func_020029a4(s32 arg0) {
    if ((M2C_FIELD(&data_020b09ac, s32 *, 0xC4) != 0) && (M2C_FIELD(&data_020b09ac, u8 *, 0xCC) != arg0)) {
        if (arg0 == 0) {
            func_0201e0f8(M2C_FIELD(&data_020b09ac, s32 *, 0xC4));
            func_0201e0f8(M2C_FIELD(&data_020b09ac, s32 *, 0xC8));
        } else {
            func_0201e088(M2C_FIELD(&data_020b09ac, s32 *, 0xC4));
            func_0201e088(M2C_FIELD(&data_020b09ac, s32 *, 0xC8));
        }
        M2C_FIELD(&data_020b09ac, u8 *, 0xCC) = (u8) arg0;
    }
}
