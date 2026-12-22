/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern void *data_02189080;

void func_020ff660(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, void **, 0) = (void *) data_02189080;
    M2C_FIELD(arg2, s32 *, 4)   = arg1;
    M2C_FIELD(arg2, s32 *, 8)   = arg0;
    data_02189080               = arg2;
}
