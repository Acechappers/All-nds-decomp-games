#include "m2c.h"

M2C_UNK func_020c1c2c(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK data_020fbc80;
extern M2C_UNK data_02151b18;

void func_0207d964(void *arg0) {
    func_020c1c2c(&data_02151b18, &data_020fbc80);
    M2C_FIELD(arg0, s32 *, 0x84) = 1;
}
