#include "m2c.h"

M2C_UNK func_020496a8(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020d4820;
extern M2C_UNK data_020d4bec;
extern M2C_UNK func_02025954;

void func_0202597c(void) {
    M2C_FIELD(&data_020d4820, M2C_UNK **, 0x3CC) = &func_02025954;
    M2C_FIELD(&data_020d4820, s32 *, 0x3D0)      = 0;
    func_020496a8(&data_020d4bec);
}
