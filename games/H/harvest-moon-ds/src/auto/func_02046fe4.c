#include "m2c.h"
extern s32 func_020213f8(void *);
s32 func_02046fe4(u8 *s) {
    if (s[0x1db4] != 0) {
        return 0;
    }
    if (func_020213f8(s + 0xc) != 0) {
        s[0x1db5] = 0;
        return 1;
    }
    s[0x1db5] = 1;
    return 0;
}
