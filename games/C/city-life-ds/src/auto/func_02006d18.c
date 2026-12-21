#include "m2c.h"

M2C_UNK _Z19SetInterruptHandlerjPKv(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);                     /* extern */
M2C_UNK func_02006cfc(M2C_UNK);                     /* extern */
extern M2C_UNK data_020e3f34;
extern M2C_UNK func_02006d90;

void func_02006d18(void) {
    if (M2C_FIELD(&data_020e3f34, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020e3f34, u16 *, 0) = 1U;
    func_02006cfc(0);
    M2C_FIELD(&data_020e3f34, s32 *, 8)       = 0;
    M2C_FIELD(&data_020e3f34, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    _Z19SetInterruptHandlerjPKv(8, &func_02006d90);
    _Z24EnableSpecificInterruptsj(8);
    M2C_FIELD(&data_020e3f34, s32 *, 4) = 0;
}
