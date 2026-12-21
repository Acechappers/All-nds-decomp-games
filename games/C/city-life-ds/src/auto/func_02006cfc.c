#include "m2c.h"

extern u16 data_020e3f30;

void func_02006cfc(s32 arg0) {
    data_020e3f30 |= 1 << arg0;
}
