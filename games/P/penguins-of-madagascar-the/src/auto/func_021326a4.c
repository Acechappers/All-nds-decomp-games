/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_02195620;

void func_021326a4(s32 arg0) {
    M2C_FIELD(&data_02195620, s32 *, 0x10) = arg0;
}
