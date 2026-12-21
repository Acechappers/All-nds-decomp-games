/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

extern M2C_UNK func_020573fc;

M2C_UNK *func_02056e50(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xBC) == 0x14) {
        return &func_020573fc;
    }
    return NULL;
}
