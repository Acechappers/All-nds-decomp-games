#include "m2c.h"

void func_02051e78(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u16 *, 0xC) != 0xFFFF) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s16 *, 0x16) = (s16) (arg1 & 0x1F);
    }
}
