#include "m2c.h"

M2C_UNK func_02046a70();                            /* extern */
M2C_UNK func_02046d00(void *, M2C_UNK);             /* extern */
M2C_UNK func_02046e10(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK data_0213d6b4;

void *func_0204697c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    func_02046a70(arg0);
    func_02046d00(arg0, arg1);
    func_02046e10(arg0, arg1, arg2, arg3, arg4);
    return arg0;
}
