#include "m2c.h"

void func_020528b4(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = 0;
    *arg2 = 0;
    if (M2C_FIELD(arg0, u16 *, 0xC) == 0xFFFF) {
        return;
    }
    *arg1 = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s16 *, 0x62);
    *arg2 = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s16 *, 0x64);
}
