#include "m2c.h"

M2C_UNK func_0203f110();        /* extern */
extern M2C_UNK data_0209a3a0;
extern M2C_UNK data_0209a3ac;
extern M2C_UNK data_0209a3c8;
extern M2C_UNK data_0209a3d4;

void func_0203f480(void *arg0) {
    if (arg0 == NULL) {
        func_0203f110(&data_0209a3a0, &data_0209a3ac);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_0203f110(&data_0209a3c8, &data_0209a3d4);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
}
