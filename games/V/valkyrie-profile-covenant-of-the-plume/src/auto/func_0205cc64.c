#include "m2c.h"

void func_0205cc64(void *arg0) {
    if (M2C_FIELD(arg0, void **, 8) == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x4E)                        = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)                        = 0;
    M2C_FIELD(arg0, s32 *, 0x40)                        = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s16 *, 0x20) = 0;
    M2C_FIELD(arg0, u8 *, 0x10)                         = (u8) (M2C_FIELD(arg0, u8 *, 0x10) & ~1);
}
