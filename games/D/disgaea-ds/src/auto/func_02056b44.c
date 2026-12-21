#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK func_02054adc(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_02056b28(M2C_UNK);                     /* extern */
extern M2C_UNK data_020e8390;
extern M2C_UNK func_02056bcc;

void func_02056b44(void) {
    if (M2C_FIELD(&data_020e8390, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020e8390, u16 *, 0) = 1U;
    func_02056b28(0);
    M2C_FIELD(&data_020e8390, s32 *, 8)       = 0;
    M2C_FIELD(&data_020e8390, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_02054adc(8, &func_02056bcc);
    _Z24EnableSpecificInterruptsj(8);
    M2C_FIELD(&data_020e8390, s32 *, 4) = 0;
}
