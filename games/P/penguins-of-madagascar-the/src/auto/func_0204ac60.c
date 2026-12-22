#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_02187574;

void func_0204ac60(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02187574 + (arg0 * 0x18))) = (s32) (u16) arg1;
}
