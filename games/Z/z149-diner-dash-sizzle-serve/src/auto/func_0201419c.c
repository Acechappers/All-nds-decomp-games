#include "m2c.h"

u16 func_0201419c(u16 arg0) {
    u16 var_r0;

    var_r0 = arg0;
    if ((var_r0 & 0x30) == 0x30) {
        var_r0 &= ~0x30;
    }
    if ((var_r0 & 0xC0) == 0xC0) {
        var_r0 &= ~0xC0;
    }
    return var_r0;
}
