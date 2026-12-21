#include "m2c.h"

extern u16 data_020e838c;

void func_02056b28(s32 arg0) {
    data_020e838c |= 1 << arg0;
}
