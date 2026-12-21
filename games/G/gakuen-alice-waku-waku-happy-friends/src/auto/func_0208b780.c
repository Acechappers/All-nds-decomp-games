#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020558b4();                            /* extern */
extern M2C_UNK data_0214bbbc;
extern M2C_UNK data_0214bbf4;
extern M2C_UNK data_0214bc04;
extern M2C_UNK data_0214bc14;
extern M2C_UNK data_0214bc24;
extern M2C_UNK data_0214bc34;
extern M2C_UNK data_0214bc44;

void *func_0208b780(void *arg0) {
    func_020558b4();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_0214bbbc;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_0214bc44;
    M2C_FIELD(arg0, s32 *, 0x24)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &data_0214bc34;
    M2C_FIELD(arg0, s32 *, 0x2C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &data_0214bc24;
    M2C_FIELD(arg0, s32 *, 0x34)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_0214bc14;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x40) = &data_0214bc04;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x48) = &data_0214bbf4;
    M2C_FIELD(arg0, s32 *, 0x4C)      = 0;
    func_020087dc(arg0 + 0x70, 0, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x78) = 2;
    return arg0;
}
