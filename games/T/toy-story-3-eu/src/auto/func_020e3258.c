/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020dafb4();                            /* extern */
M2C_UNK func_02195510();                            /* extern */
extern M2C_UNK data_021a1418;

void *func_020e3258(void *arg0) {
    func_020dafb4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a1418;
    M2C_FIELD(arg0, s32 *, 8)      = 0x3EA6CC88;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    func_02195510();
    return arg0;
}
