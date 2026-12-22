/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02080224();                            /* extern */
extern M2C_UNK data_0219dc90;

void *func_020857d8(void *arg0) {
    func_02080224();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219dc90;
    M2C_FIELD(arg0, s32 *, 0x1E0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1F4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1FC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1D8)  = 1;
    M2C_FIELD(arg0, s32 *, 0x1E8)  = 0;
    M2C_FIELD(arg0, s16 *, 0x1EC)  = 0x2AAA;
    M2C_FIELD(arg0, s16 *, 0x1EE)  = 0x2000;
    return arg0;
}
