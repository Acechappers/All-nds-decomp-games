#include "m2c.h"

M2C_UNK func_0202c984(void *, void *, M2C_UNK);     /* extern */
extern M2C_UNK data_0214fe3c;
extern M2C_UNK data_02163830;

void func_020f9dfc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(&data_02163830, s16 *, 0);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(&data_02163830, s16 *, 2);
    M2C_FIELD(arg0, u16 *, 0x44) = (u16) M2C_FIELD(&data_0214fe3c, u16 *, 0);
    M2C_FIELD(arg0, u16 *, 0x46) = (u16) M2C_FIELD(&data_0214fe3c, u16 *, 2);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    func_0202c984(arg0 + 0x18, arg0 + 0x38, 6);
}
