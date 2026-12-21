#include "m2c.h"

extern M2C_UNK data_021146b4;

s32 func_02063b30(u16 *arg0, s32 arg1) {
    return *arg0 & *((u16 *) ((s8 *) &data_021146b4 + (arg1 * 2)));
}
