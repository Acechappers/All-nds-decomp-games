#include "m2c.h"

extern M2C_UNK data_02114fa6;

s32 func_020679d0(s32 arg0) {
    if ((arg0 <= -1) || (arg0 >= 6)) {
        return 0;
    }
    return (0xA * arg0) + (s32) &data_02114fa6;
}
