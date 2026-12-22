/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0200d6e8(void *, M2C_UNK);             /* extern */
M2C_UNK func_0200e678(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_02154ee8;

void *func_0200e628(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0200d6e8(arg0, arg2);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02154ee8;
    M2C_FIELD(arg0, s32 *, 0x84)   = 0;
    M2C_FIELD(arg0, s32 *, 0x88)   = 0;
    M2C_FIELD(arg0, s32 *, 0x8C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x90)   = 0;
    M2C_FIELD(arg0, s8 *, 0x94)    = 1;
    func_0200e678(arg0, arg1);
    return arg0;
}
