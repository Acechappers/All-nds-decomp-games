#include "m2c.h"

extern M2C_UNK data_020ae8c0;
extern M2C_UNK data_020aea08;

s32 func_02031418(s32 arg0) {
    if (arg0 < 0x53) {
        return *((M2C_UNK *) ((s8 *) &data_020aea08 + (arg0 * 4)));
    }
    return M2C_FIELD(&data_020ae8c0, s32 *, 0x290);
}
