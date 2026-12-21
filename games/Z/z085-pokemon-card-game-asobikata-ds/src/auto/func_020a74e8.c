#include "m2c.h"

extern M2C_UNK data_020ef2f0;

u16 func_020a74e8(s32 arg0) {
    return *((u16 *) ((s8 *) &data_020ef2f0 + (arg0 * 0x24)));
}
