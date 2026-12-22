/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020e1a20();                            /* extern */
extern M2C_UNK data_021a93f4;

void *func_021886d8(void *arg0) {
    func_020e1a20();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a93f4;
    M2C_FIELD(arg0, s32 *, 0x28)   = 3;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0xF69EBC5B;
    M2C_FIELD(arg0, s8 *, 0x66)    = 1;
    return arg0;
}
