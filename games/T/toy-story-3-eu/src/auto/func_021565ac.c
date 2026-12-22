/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_021c0e4c;

void func_021565ac(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_021c0e4c + (arg0 * 0x24))) = arg1;
}
