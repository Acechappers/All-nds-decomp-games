#include "m2c.h"
extern u16 data_0215be2c[];
s32 func_020aa424(void) {
    return (data_0215be2c[1] << 16) | data_0215be2c[0];
}
