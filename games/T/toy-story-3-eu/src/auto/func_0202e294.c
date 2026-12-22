/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02080224();                            /* extern */
extern M2C_UNK data_0219c1e4;
extern M2C_UNK data_021b0f40;

void *func_0202e294(void *arg0) {
    func_02080224();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219c1e4;
    M2C_FIELD(arg0, s32 *, 0x1D8)  = -1;
    M2C_FIELD(arg0, s32 *, 0x1DC)  = (s32) M2C_FIELD(&data_021b0f40, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x1E0)  = (s32) M2C_FIELD(&data_021b0f40, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x1E4)  = (s32) M2C_FIELD(&data_021b0f40, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1E8)  = 0x400;
    M2C_FIELD(arg0, s32 *, 0x1EC)  = -0xC;
    M2C_FIELD(arg0, s32 *, 0x1F0)  = 0xC;
    M2C_FIELD(arg0, s32 *, 0x1F4)  = -6;
    M2C_FIELD(arg0, s32 *, 0x1F8)  = -1;
    M2C_FIELD(arg0, s32 *, 0x1FC)  = -0xC;
    M2C_FIELD(arg0, s32 *, 0x200)  = 0xC;
    M2C_FIELD(arg0, s32 *, 0x204)  = 0x200;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0x2B;
    return arg0;
}
