#include "m2c.h"

s32 func_02096368();                                /* extern */
M2C_UNK func_020963b4(s32, void *);                 /* extern */
M2C_UNK func_02096690(s32, void *, M2C_UNK, M2C_UNK); /* extern */

void func_02047ed8(void *arg0) {
    func_020963b4(func_02096368(), arg0);
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        M2C_FIELD(arg0, s16 *, 0x174) = 0xB6;
        func_02096690(func_02096368(), arg0, 0, 0x1000);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x174) = 0x29;
    func_02096690(func_02096368(), arg0, 0, 0x7FFFFFFF);
}
