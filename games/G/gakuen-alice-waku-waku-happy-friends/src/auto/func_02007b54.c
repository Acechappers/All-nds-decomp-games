#include "m2c.h"

extern u16 data_02151088;

void func_02007b54(s32 arg0) {
    data_02151088 |= 1 << arg0;
}
