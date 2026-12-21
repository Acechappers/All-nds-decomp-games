#include "m2c.h"

s32 func_020c610c(s32 arg0, void *arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg1, s32 *, 0x48);
    if ((temp_r3 & 0x80) == 0x80) {
        return (s32) ((M2C_FIELD(arg1, s32 *, 0x40) * 8) - ((M2C_FIELD(*M2C_FIELD(arg1, void ***, 0x28), s8 *, 1) * arg0) +
                                                            ((arg0 - 1) * M2C_FIELD(arg1, s32 *, 0x24)))) >>
               1;
    }
    if ((temp_r3 & 0x100) != 0x100) {
        return 0;
    }
    return (M2C_FIELD(arg1, s32 *, 0x40) * 8) -
           ((M2C_FIELD(*M2C_FIELD(arg1, void ***, 0x28), s8 *, 1) * arg0) + ((arg0 - 1) * M2C_FIELD(arg1, s32 *, 0x24)));
}
