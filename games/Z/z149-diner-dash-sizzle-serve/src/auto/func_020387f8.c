#include "m2c.h"

s32 func_02031844();                                /* extern */
s32 func_02032a88();                                /* extern */
extern M2C_UNK data_020e1e24;
extern M2C_UNK data_020e1e54;
extern M2C_UNK data_020e1e84;

void *func_020387f8(s32 arg0) {
    if (func_02032a88() != 0) {
        return (M2C_UNK *) ((s8 *) &data_020e1e84 + (arg0 * 8));
    }
    if (func_02031844() != 0) {
        return (M2C_UNK *) ((s8 *) &data_020e1e54 + (arg0 * 8));
    }
    return (M2C_UNK *) ((s8 *) &data_020e1e24 + (arg0 * 8));
}
