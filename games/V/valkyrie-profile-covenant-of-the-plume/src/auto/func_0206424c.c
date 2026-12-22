#include "m2c.h"

M2C_UNK func_0204e454();                            /* extern */

void func_0206424c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x30) != 0) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
    } else if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0204e454();
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x31) != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        return;
    }
    func_0204e454();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
