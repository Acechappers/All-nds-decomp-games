#include "m2c.h"
s32 func_020b289c(s32);
s32 func_020b2950(s32);
s32 func_020b2a54(s32);
s32 func_020b2b50(s32);
s32 func_020b2ab0(s32 arg0) {
    if (func_020b2a54(arg0) != 0) {
        if (func_020b289c(arg0) != 0) {
            return 1;
        }
        if (func_020b2950(arg0) == 1) {
            return func_020b2b50(arg0) == 0;
        }
    }
    return 0;
}
