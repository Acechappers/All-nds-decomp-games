#include "m2c.h"

s32 func_020d00a8(s32 *arg0, s32 *arg1) {
    return (*arg0 & ~0xF8000000) - (*arg1 & ~0xF8000000);
}
