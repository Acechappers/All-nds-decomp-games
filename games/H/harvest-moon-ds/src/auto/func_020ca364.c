#include "m2c.h"
s16 func_020ca364(s16 arg0, s16 arg1) {
    s16 sign = 0;
    if (arg0 < 0) {
        sign = -0x8000;
        arg0 *= -1;
    }
    return sign | (arg1 | (arg0 << 0xC));
}
