#include "m2c.h"

extern u16 data_020f41dc;

s32 func_020c1544(void) {
    if (data_020f41dc != 0) {
        return 0;
    }
    return 3;
}
