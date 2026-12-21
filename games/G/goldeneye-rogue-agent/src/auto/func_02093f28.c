#include "m2c.h"

extern u16 data_020deedc;
extern s32 data_020deefc;

u16 func_02093f28(void) {
    data_020deefc = 1;
    return data_020deedc;
}
