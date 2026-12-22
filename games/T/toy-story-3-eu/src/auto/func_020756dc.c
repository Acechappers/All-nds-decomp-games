/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021b02c8;

void func_020756dc(s32 arg0) {
    M2C_FIELD(&data_021b02c8, s32 *, 8) = arg0;
}
