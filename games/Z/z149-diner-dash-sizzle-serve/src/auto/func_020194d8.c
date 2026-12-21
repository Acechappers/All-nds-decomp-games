#include "m2c.h"

s32 func_020194d8(s32 arg0) {
    return *(s32 *) 0x04000000 & (1 << (arg0 + 8));
}
