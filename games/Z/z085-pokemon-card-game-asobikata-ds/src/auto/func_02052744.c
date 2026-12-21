#include "m2c.h"

u8 func_02024c58(s32);                              /* extern */

void func_02052744(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 5) == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 5) = func_02024c58(M2C_FIELD(arg0, s32 *, 0x20));
}
