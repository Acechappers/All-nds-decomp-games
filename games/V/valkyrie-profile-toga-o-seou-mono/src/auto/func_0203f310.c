#include "m2c.h"

M2C_UNK func_020101b4();    /* extern */
M2C_UNK func_0203f110();        /* extern */
extern M2C_UNK data_0209a2a4;
extern M2C_UNK data_0209a2b0;
extern M2C_UNK data_0209a2cc;
extern M2C_UNK data_0209a2d8;

void func_0203f310(void *arg0) {
    if (arg0 == NULL) {
        func_0203f110(&data_0209a2a4, &data_0209a2b0);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_0203f110(&data_0209a2cc, &data_0209a2d8);
        return;
    }
    func_020101b4(arg0, 0, 0x48);
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
