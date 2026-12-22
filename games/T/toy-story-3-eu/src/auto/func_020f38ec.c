#include "m2c.h"

M2C_UNK func_020c05b0();                            /* extern */
M2C_UNK func_020c0990(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020cf0f0();                            /* extern */
M2C_UNK func_020cf188();                            /* extern */
M2C_UNK func_02108d6c(s32);                         /* extern */
extern M2C_UNK data_021bd1f8;

void func_020f38ec(void *arg0) {
    func_020cf0f0();
    func_020c05b0();
    func_02108d6c(0x411B);
    M2C_FIELD(arg0, s32 *, 0xD0)            = 0;
    M2C_FIELD(arg0, s32 *, 0xCC)            = 4;
    M2C_FIELD(&data_021bd1f8, s32 *, 0x95C) = 0xF;
    M2C_FIELD(&data_021bd1f8, s32 *, 0x960) = 0xF;
    M2C_FIELD(&data_021bd1f8, s32 *, 0x974) = 0;
    M2C_FIELD(&data_021bd1f8, s32 *, 0x978) = 0;
    M2C_FIELD(&data_021bd1f8, s32 *, 0x970) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC)            = 4;
    M2C_FIELD(arg0, s32 *, 0xD0)            = 0;
    func_020c0990(9, 3, 0, 0);
    func_020cf188();
}
