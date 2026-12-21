#include "m2c.h"

M2C_UNK func_0200dc88(M2C_UNK *);                   /* extern */
extern M2C_UNK data_0215e2b0;
extern M2C_UNK data_0215e2b4;

s32 func_020640ac(void) {
    func_0200dc88(&data_0215e2b4);
    return M2C_FIELD(&data_0215e2b0, s32 *, 0xC);
}
