#include "m2c.h"

s32 func_020318f4();                                /* extern */
extern M2C_UNK data_020d6344;

void *func_02031940(void) {
    return (M2C_UNK *) ((s8 *) &data_020d6344 + (func_020318f4() << 5));
}
