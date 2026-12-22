/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_02193a58;

void func_021305b4(s32 arg0) {
    M2C_FIELD(&data_02193a58, s32 *, 0x24) = arg0;
}
