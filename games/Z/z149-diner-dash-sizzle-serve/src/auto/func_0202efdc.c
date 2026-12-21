#include "engine.h"
#include "m2c.h"

M2C_UNK func_0202e68c(M2C_UNK);

s32 func_0202efdc(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 2) {
        return 0;
    }
    if (M2C_FIELD((void *) func_0202e68c(arg0), u8 *, 4) != 0xFF) {
        return 1;
    }
    return 0;
}
