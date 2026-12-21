#include "m2c.h"

s32 func_02024270(u32 arg0) {
    if (((arg0 >= 0x30U) && (arg0 <= 0x39U)) || ((arg0 >= 0x41U) && (arg0 <= 0x5AU)) || ((arg0 >= 0x61U) && (arg0 <= 0x7AU))) {
        return 1;
    }
    return 0;
}
