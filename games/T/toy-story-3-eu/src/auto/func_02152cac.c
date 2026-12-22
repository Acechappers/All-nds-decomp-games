/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02019410(M2C_UNK, void *, M2C_UNK);    /* extern */
extern M2C_UNK func_021519b8;
extern M2C_UNK func_02151acc;
extern M2C_UNK func_02151b50;
extern M2C_UNK func_02151d18;

void func_02152cac(void *arg0) {
    func_02019410(0, arg0, 0x48);
    M2C_FIELD(arg0, s32 *, 0x10)      = 1;
    M2C_FIELD(arg0, s32 *, 0x14)      = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_021519b8;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_02151acc;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &func_02151b50;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_02151d18;
}
