#include "m2c.h"

extern M2C_UNK data_02148964;
extern M2C_UNK data_02148d64;

M2C_UNK *func_02056020(u32 arg0) {
    if (arg0 < 0x1BU) {
        return *((M2C_UNK *) ((s8 *) &data_02148964 + (arg0 * 4)));
    }
    return &data_02148d64;
}
