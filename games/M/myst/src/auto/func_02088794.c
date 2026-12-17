#include "m2c.h"

s32 func_02089f88();                                /* extern */
extern M2C_UNK data_02095eb4;

s32 func_02088794(void) {
    return *((M2C_UNK *) ((s8 *) &data_02095eb4 + (func_02089f88() * 4)));
}
