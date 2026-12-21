#include "m2c.h"

M2C_UNK func_020086f8(M2C_UNK, void *, M2C_UNK);    /* extern */
extern M2C_UNK func_0201e784;
extern M2C_UNK func_0201e834;
extern M2C_UNK func_0201ea3c;
extern M2C_UNK func_0201ead4;

void func_0201df28(void *arg0) {
    func_020086f8(0, arg0, 0x48);
    M2C_FIELD(arg0, s32 *, 0x10)      = 1;
    M2C_FIELD(arg0, s32 *, 0x14)      = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0201ead4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_0201ea3c;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &func_0201e834;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_0201e784;
}
