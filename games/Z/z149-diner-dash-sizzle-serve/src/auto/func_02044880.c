#include "m2c.h"

extern u16 data_020e4874;

void func_02044880(s32 arg0) {
    data_020e4874 |= 1 << arg0;
}
