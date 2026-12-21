#include "m2c.h"

M2C_UNK func_02078fa8(void *);                      /* extern */
M2C_UNK func_020c447c(M2C_UNK *);                   /* extern */
extern M2C_UNK data_02151b50;

void func_02078f80(void *arg0) {
    func_020c447c(&data_02151b50);
    func_02078fa8(arg0);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
