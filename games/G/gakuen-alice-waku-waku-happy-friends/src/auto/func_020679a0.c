#include "m2c.h"

extern M2C_UNK data_02114f60;

s32 func_020679a0(s32 arg0) {
    if ((arg0 <= -1) || (arg0 >= 7)) {
        return 0;
    }
    return (0xA * arg0) + (s32) &data_02114f60;
}
