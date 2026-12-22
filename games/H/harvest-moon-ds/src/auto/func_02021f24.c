#include "m2c.h"
s32 func_02021f24(s32 *arg0, s32 arg1) {
    arg1 = arg1 - 1;
    return ~arg1 & (*arg0 + arg1);
}
