#include "m2c.h"

extern M2C_UNK data_0212e134;

void func_021041d0(void *arg0, s32 arg1) {
    if (arg1 == 1) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 0x14)    = (u16) M2C_FIELD(&data_0212e134, u16 *, 0xC);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u16 *, 0x14)  = (u16) M2C_FIELD(&data_0212e134, u16 *, 4);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x18) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x18) = 0;
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), u16 *, 0x14)    = (u16) M2C_FIELD(&data_0212e134, u16 *, 2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u16 *, 0x14)  = (u16) M2C_FIELD(&data_0212e134, u16 *, 0xE);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 *, 0x18) = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x18) = 1;
}
