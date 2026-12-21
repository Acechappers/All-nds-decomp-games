#include "m2c.h"

M2C_UNK func_0200dd48(M2C_UNK *);                   /* extern */
extern M2C_UNK data_0215e2b0;
extern M2C_UNK data_0215e2c0;

s32 func_0206400c(void) {
    func_0200dd48(&data_0215e2c0);
    return M2C_FIELD(&data_0215e2b0, s32 *, 0x10);
}
