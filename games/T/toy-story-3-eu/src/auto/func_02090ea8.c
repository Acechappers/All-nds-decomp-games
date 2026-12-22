/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02080224();                            /* extern */
extern M2C_UNK data_0219de38;
extern M2C_UNK data_0219dec4;
extern M2C_UNK data_021b0f40;

void *func_02090ea8(void *arg0) {
    func_02080224();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219de38;
    M2C_FIELD(arg0, s32 *, 0x1FC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x200)  = 0;
    M2C_FIELD(arg0, s32 *, 0x208)  = 0;
    M2C_FIELD(arg0, s32 *, 0x204)  = 0;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0x25;
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 0x10000000);
    M2C_FIELD(arg0, s32 *, 0x1F0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1F4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1F8)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1D8)  = (s32) M2C_FIELD(&data_021b0f40, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x1DC)  = (s32) M2C_FIELD(&data_021b0f40, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x1E0)  = (s32) M2C_FIELD(&data_021b0f40, s32 *, 8);
    M2C_FIELD(arg0, s16 *, 0x1E4)  = 0;
    M2C_FIELD(arg0, s16 *, 0x1E6)  = 0;
    M2C_FIELD(arg0, s32 *, 0x20C)  = 0x2000;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219dec4;
    M2C_FIELD(arg0, s32 *, 0x1E8)  = 1;
    return arg0;
}
