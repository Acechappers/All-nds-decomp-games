/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0201cc20(void *, M2C_UNK);             /* extern */
M2C_UNK func_02021c58(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK data_021556cc;

void *func_0201cb98(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02021c58(arg0, arg1, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021556cc;
    M2C_FIELD(arg0, s32 *, 0x68)   = 0;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    func_0201cc20(arg0, arg2);
    return arg0;
}
