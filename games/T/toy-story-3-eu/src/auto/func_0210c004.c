#include "m2c.h"

s32 func_02118328(void *, void *, s32);             /* extern */

s32 func_0210c004(void *arg0) {
    if ((s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x2D8) -
               func_02118328(M2C_FIELD(arg0, void **, 0x14), arg0, M2C_FIELD(arg0, s32 *, 0x4C) & 0x1000)) >= 0) {
        return 1;
    }
    return 0;
}
