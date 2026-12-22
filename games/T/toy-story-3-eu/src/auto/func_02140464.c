/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0213ef1c();                            /* extern */
extern M2C_UNK data_021a2ad0;

void *func_02140464(void *arg0) {
    func_0213ef1c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a2ad0;
    M2C_FIELD(arg0, s8 *, 0x18)    = 5;
    M2C_FIELD(arg0, s32 *, 0x238)  = 1;
    M2C_FIELD(arg0, s32 *, 0x22C)  = 1;
    M2C_FIELD(arg0, s32 *, 0x230)  = 1;
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 4);
    M2C_FIELD(arg0, s32 *, 0x244)  = 1;
    return arg0;
}
