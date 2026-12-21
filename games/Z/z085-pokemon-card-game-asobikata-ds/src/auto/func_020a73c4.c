#include "m2c.h"

extern M2C_UNK data_020ef304;

void func_020a73c4(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_020ef304 + (arg0 * 0x24))) = arg1;
}
