#include "m2c.h"

M2C_UNK func_02130930(s32, M2C_UNK);                /* extern */
extern M2C_UNK data_02187c68;

void func_0204b538(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_02130930(arg0, 0);
    M2C_FIELD(&data_02187c68, s32 *, 4) = (s32) (M2C_FIELD(&data_02187c68, s32 *, 4) & ~arg0);
}
