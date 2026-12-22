#include "m2c.h"
extern u8 *data_021c8c5c;
s32 func_020c5794(s32);
s32 func_0211f74c(void) {
    s32 n = 0;
    s32 i;
    if (data_021c8c5c[0x8E5C] != 0) {
        return n;
    }
    for (i = 0; i < 0x35; i++) {
        if (func_020c5794(i + 0x654) != 0) {
            n++;
        }
    }
    return n;
}
