/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020270c0();                            /* extern */
extern M2C_UNK data_0215640c;

void *func_0202ec00(void *arg0, s32 arg1, s32 arg2) {
    func_020270c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215640c;
    M2C_FIELD(arg0, s32 *, 0x70)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x74)   = arg2;
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    M2C_FIELD(arg0, s8 *, 0x15)    = 0;
    return arg0;
}
