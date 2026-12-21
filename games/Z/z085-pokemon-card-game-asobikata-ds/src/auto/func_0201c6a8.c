#include "m2c.h"

s32 func_0201c6a8(s32 arg0, void *arg1) {
    if (!(*M2C_FIELD(arg1, s32 **, 0x24) & 0x8000)) {
        return 1;
    }
    return 0;
}
