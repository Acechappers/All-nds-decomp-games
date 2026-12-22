#include "m2c.h"

M2C_UNK func_0203fd88();        /* extern */
extern M2C_UNK data_0209a7c0;
extern M2C_UNK data_0209a7cc;
extern M2C_UNK data_0209a7e8;
extern M2C_UNK data_0209a7f4;

void func_02040084(void *arg0, s32 arg1, s32 arg2) {
    if (arg0 == NULL) {
        func_0203fd88(&data_0209a7c0, &data_0209a7cc);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x20) = arg2;
        return;
    }
    func_0203fd88(&data_0209a7e8, &data_0209a7f4);
}
