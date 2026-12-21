#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_02157164;

void func_02022410(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02157164 + (arg0 * 0x24))) = (s32) (u16) arg1;
}
