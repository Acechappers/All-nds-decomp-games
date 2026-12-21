#include "m2c.h"

M2C_UNK func_020197a4(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_020558b4();                            /* extern */
extern M2C_UNK data_0214bc24;
extern M2C_UNK data_0214bc34;
extern M2C_UNK data_0214d10c;
extern M2C_UNK func_0208b9ac;
extern M2C_UNK func_02096ea4;

void *func_02096e20(void *arg0) {
    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214d10c;
    func_020197a4(arg0 + 0x20, 2, 8, &func_02096ea4, &func_0208b9ac);
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0214bc34;
    M2C_FIELD(arg0, s32 *, 0x34)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0214bc24;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x40)      = 0;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, s32 *, 0x48)      = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)      = 0;
    M2C_FIELD(arg0, s32 *, 0x50)      = 0;
    return arg0;
}
