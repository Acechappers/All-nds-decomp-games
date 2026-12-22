#include "m2c.h"

s32 func_0202ce48(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 < (s32) (arg0 + 8)) {
        return 0;
    }
    return (arg1 + 7) & ~7;
}
