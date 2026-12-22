#include "m2c.h"

extern u16 data_020aa0d4;

void func_020063bc(s32 arg0) {
    data_020aa0d4 |= 1 << arg0;
}
