#include "m2c.h"

M2C_UNK func_02025708(s32, s32, s32, s32, s32, s32, s32); /* extern */

void func_02025aac(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    func_02025708(arg1, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x14),
                  M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C), (s32) M2C_FIELD(arg0, u16 *, 0));
    M2C_FIELD(arg0, s8 *, 0x20) = 1;
}
