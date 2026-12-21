#include "m2c.h"

extern s32 data_020f2144;

s32 func_020b9000(void) {
    if (data_020f2144 != 0) {
        return 1;
    }
    return 0;
}
