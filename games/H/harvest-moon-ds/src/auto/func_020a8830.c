#include "m2c.h"
s32 func_02034770(s32);
s32 func_020a82ec(s32);
s32 func_020a8454(s32);
s32 func_020a8830(s32 arg0) {
    s32 start = func_02034770(arg0);
    s32 end   = start + func_020a8454(arg0);
    s32 i;
    for (i = start; i < end; i++) {
        if (func_020a82ec(i)) {
            return 1;
        }
    }
    return 0;
}
