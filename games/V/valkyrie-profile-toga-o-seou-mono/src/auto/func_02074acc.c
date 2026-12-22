#include "m2c.h"

M2C_UNK func_02062ee0();                            /* extern */
extern M2C_UNK data_020a8e70;
extern M2C_UNK data_020a8f30;

void *func_02074acc(void *arg0) {
    func_02062ee0();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a8e70;
    M2C_FIELD(arg0, M2C_UNK **, 0xE8) = &data_020a8f30;
    M2C_FIELD(arg0, s32 *, 0x108)     = 0;
    M2C_FIELD(arg0, s32 *, 0x10C)     = 0;
    M2C_FIELD(arg0, s8 *, 0x110)      = 0;
    M2C_FIELD(arg0, s8 *, 0x111)      = 0;
    M2C_FIELD(arg0, u8 *, 0x112)      = (u8) (M2C_FIELD(arg0, u8 *, 0x112) & ~1);
    M2C_FIELD(arg0, s8 *, 0x100)      = 0x17;
    M2C_FIELD(arg0, u16 *, 0xEC)      = (u16) (M2C_FIELD(arg0, u16 *, 0xEC) | 2);
    return arg0;
}
