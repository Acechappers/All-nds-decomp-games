#include "m2c.h"

M2C_UNK func_0204e454();                            /* extern */
M2C_UNK func_0205042c();                 /* extern */
extern s32 data_020b8260;

void func_020668ac(void *arg0) {
    func_0205042c(data_020b8260, arg0);
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        return;
    }
    func_0204e454();
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
