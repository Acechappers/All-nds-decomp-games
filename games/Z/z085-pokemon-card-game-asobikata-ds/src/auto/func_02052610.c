#include "m2c.h"

void func_02052610(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u16 *, 0xC) == 0xFFFF) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 0xD0)(arg0, arg1);
}
