/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02023ed0();                            /* extern */
extern M2C_UNK data_020ba5ac;

void *func_0205cd9c(void *arg0) {
    func_02023ed0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ba5ac;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0xDC)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0xE0)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0x1002;
    M2C_FIELD(arg0, s16 *, 0xA8)   = 0;
    M2C_FIELD(arg0, s16 *, 0xAE)   = 0;
    M2C_FIELD(arg0, s16 *, 0xAC)   = (s16) M2C_FIELD(arg0, s16 *, 0xAE);
    return arg0;
}
