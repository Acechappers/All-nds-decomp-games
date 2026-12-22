#include "m2c.h"

M2C_UNK func_020070c4();    /* extern */
extern M2C_UNK func_02022fb4;
extern M2C_UNK func_020230c8;
extern M2C_UNK func_0202314c;
extern M2C_UNK func_02023338;

void func_02023b18(void *arg0) {
    func_020070c4(0, arg0, 0x48);
    M2C_FIELD(arg0, s32 *, 0x10)      = 1;
    M2C_FIELD(arg0, s32 *, 0x14)      = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_02022fb4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_020230c8;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &func_0202314c;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02023338;
}
