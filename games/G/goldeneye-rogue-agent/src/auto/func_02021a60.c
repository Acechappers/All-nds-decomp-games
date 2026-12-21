#include "m2c.h"

extern u16 data_020c203c;

s32 func_02021a60(void) {
    if (data_020c203c != 0) {
        return 0;
    }
    return 3;
}
