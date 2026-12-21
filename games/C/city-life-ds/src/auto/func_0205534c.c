#include "m2c.h"

extern M2C_UNK data_0217251c;

u16 func_0205534c(s32 *arg0, s32 arg1, s32 arg2) {
    return ((s16 *) &data_0217251c)[((arg2 * *arg0) + arg1)];
}
