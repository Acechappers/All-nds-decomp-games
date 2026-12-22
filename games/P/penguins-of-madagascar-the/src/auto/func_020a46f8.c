/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02021c58();                            /* extern */
M2C_UNK func_020a47cc(void *);                      /* extern */
extern M2C_UNK data_02161844;

void *func_020a46f8(void *arg0) {
    func_02021c58();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02161844;
    M2C_FIELD(arg0, s32 *, 0x64)   = 0;
    M2C_FIELD(arg0, s32 *, 0x68)   = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    func_020a47cc(arg0);
    return arg0;
}
