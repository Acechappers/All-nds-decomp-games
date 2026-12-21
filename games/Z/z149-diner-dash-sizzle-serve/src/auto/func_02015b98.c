#include "m2c.h"

M2C_UNK func_02049690(M2C_UNK *);                   /* extern */
M2C_UNK func_020496d8(M2C_UNK *);                   /* extern */
M2C_UNK func_0204a104();                            /* extern */
extern M2C_UNK data_020b57c0;
extern M2C_UNK data_020b59b0;
extern M2C_UNK data_020b59bc;
extern M2C_UNK func_02015b84;
extern M2C_UNK func_02015b88;

void func_02015b98(void) {
    M2C_FIELD(&data_020b57c0, M2C_UNK **, 0x1F0) = &func_02015b84;
    M2C_FIELD(&data_020b57c0, s32 *, 0x1F4)      = 0;
    M2C_FIELD(&data_020b57c0, s32 *, 0x1F8)      = 0;
    M2C_FIELD(&data_020b57c0, M2C_UNK **, 0x1FC) = &func_02015b88;
    M2C_FIELD(&data_020b57c0, s32 *, 0x200)      = 0;
    M2C_FIELD(&data_020b57c0, s32 *, 0x204)      = 0;
    func_0204a104();
    func_020496d8(&data_020b59b0);
    func_02049690(&data_020b59bc);
}
