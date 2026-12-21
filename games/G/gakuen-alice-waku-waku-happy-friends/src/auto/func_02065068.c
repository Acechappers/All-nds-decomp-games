#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020197a4(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_0202f454(void *);                      /* extern */
extern M2C_UNK data_0213d6b4;
extern M2C_UNK data_02149d48;
extern M2C_UNK func_0202d440;
extern M2C_UNK func_020650f0;

void *func_02065068(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02149d48;
    func_020197a4(arg0 + 0x50, 2, 8, &func_020650f0, &func_0202d440);
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &data_0213d6b4;
    M2C_FIELD(arg0, s32 *, 0x64)      = 0;
    func_0202f454(arg0 + 0x68);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    func_020087dc(arg0 + 0x24, 0, 0x14);
    func_020087dc(arg0 + 0x38, 0, 0x14);
    return arg0;
}
