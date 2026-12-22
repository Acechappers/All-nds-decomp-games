/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern M2C_UNK data_02161214;

void *func_0209e374(s32 arg0) {
    return (M2C_UNK *) ((s8 *) &data_02161214 + (arg0 * 0x10));
}
