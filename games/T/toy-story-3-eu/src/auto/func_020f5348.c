/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0200b170(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK func_020f5404;
extern M2C_UNK func_020f80dc;

void *func_020f5348(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_0200b170(arg0 + 0x1C, 2, 8, &func_020f5404, &func_020f80dc);
    return arg0;
}
