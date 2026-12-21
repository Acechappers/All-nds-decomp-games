#include "m2c.h"

M2C_UNK func_02062d8c(s32);                         /* extern */
M2C_UNK func_020631e8();                            /* extern */
M2C_UNK func_020632f0(s32);                         /* extern */

void *func_02046158(void *arg0) {
    func_020631e8();
    func_020632f0(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0) = 0;
    func_02062d8c(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return arg0;
}
