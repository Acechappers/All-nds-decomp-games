/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0216aad8();                            /* extern */
extern s32 data_0219c194;
extern M2C_UNK data_0219c1a0;

void *func_0202dfbc(void *arg0) {
    func_0216aad8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219c1a0;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0x2A;
    M2C_FIELD(arg0, s32 *, 0x1F4)  = 0x1200;
    M2C_FIELD(arg0, s32 *, 0x1F8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1FC)  = (s32) data_0219c194;
    M2C_FIELD(arg0, s32 *, 0x200)  = 0;
    return arg0;
}
