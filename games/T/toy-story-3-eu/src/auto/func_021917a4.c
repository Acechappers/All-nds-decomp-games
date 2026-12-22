/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02080224();                            /* extern */
M2C_UNK func_0209f99c(void *);                      /* extern */
M2C_UNK func_02193c58();                            /* extern */
extern M2C_UNK data_021a95bc;
extern M2C_UNK data_021a95e4;

void *func_021917a4(void *arg0) {
    func_02080224();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_021a95e4;
    M2C_FIELD(arg0, s32 *, 0x238)     = 0;
    M2C_FIELD(arg0, s32 *, 0x23C)     = 0;
    M2C_FIELD(arg0, s8 *, 0x18)       = 0x29;
    M2C_FIELD(arg0, M2C_UNK **, 0x6C) = &data_021a95bc;
    M2C_FIELD(arg0, s32 *, 0x1AC)     = (s32) (M2C_FIELD(arg0, s32 *, 0x1AC) | 0x8008);
    M2C_FIELD(arg0, s32 *, 0x1D8)     = 0;
    M2C_FIELD(arg0, s32 *, 0x204)     = 0xF02C92CB;
    M2C_FIELD(arg0, s32 *, 0x234)     = 0;
    func_0209f99c(arg0);
    M2C_FIELD(arg0, s32 *, 0x228) = -1;
    M2C_FIELD(arg0, s32 *, 0x22C) = -1;
    func_02193c58();
    return arg0;
}
