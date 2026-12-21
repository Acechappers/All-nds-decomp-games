#include "m2c.h"

M2C_UNK func_020087dc(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020197a4(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_0213d6a4;
extern M2C_UNK data_0213e0b4;
extern M2C_UNK func_02052b2c;
extern M2C_UNK func_02052b6c;

void *func_02052aa8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213e0b4;
    func_020197a4(arg0 + 0xC, 1, 8, &func_02052b6c, &func_02052b2c);
    func_020197a4(arg0 + 0x14, 3, 8, &func_02052b6c, &func_02052b2c);
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_0213d6a4;
    M2C_FIELD(arg0, s32 *, 0x30)      = 0;
    func_020087dc(arg0 + 4, 0, 8);
    return arg0;
}
