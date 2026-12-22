#include "m2c.h"

M2C_UNK func_02004660();          /* extern */
M2C_UNK func_020047a4();                     /* extern */
M2C_UNK func_020063bc();                     /* extern */
extern M2C_UNK data_020aa0d8;
extern M2C_UNK func_02006460;

void func_020063d8(void) {
    if (M2C_FIELD(&data_020aa0d8, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020aa0d8, u16 *, 0) = 1U;
    func_020063bc(0);
    M2C_FIELD(&data_020aa0d8, s32 *, 8)       = 0;
    M2C_FIELD(&data_020aa0d8, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_02004660(8, &func_02006460);
    func_020047a4(8);
    M2C_FIELD(&data_020aa0d8, s32 *, 4) = 0;
}
