#include "m2c.h"

M2C_UNK func_0203fd88();        /* extern */
extern M2C_UNK data_0209a814;
extern M2C_UNK data_0209a820;
extern M2C_UNK data_0209a83c;
extern M2C_UNK data_0209a848;

void func_020400f0(void *arg0) {
    if (arg0 == NULL) {
        func_0203fd88(&data_0209a814, &data_0209a820);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_0203fd88(&data_0209a83c, &data_0209a848);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
