#include "m2c.h"

M2C_UNK func_02063990(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_020703d4(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_0213f0b0;

void func_020455a0(void *arg0, s32 arg1) {
    func_02063990(&data_0213f0b0, 0);
    if (arg1 == 7) {
        func_020703d4(arg0, 0);
    } else {
        func_020703d4(arg0, 1);
    }
    M2C_FIELD(arg0, s8 *, 0x18) = 0;
}
