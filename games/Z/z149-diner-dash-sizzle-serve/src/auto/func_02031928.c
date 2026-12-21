#include "m2c.h"

s32 func_020318e4();                                /* extern */
extern M2C_UNK data_020d6344;

void *func_02031928(void) {
    return (M2C_UNK *) ((s8 *) &data_020d6344 + (func_020318e4() << 5));
}
