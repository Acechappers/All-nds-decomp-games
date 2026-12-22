/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_020a9048(void *arg0, s8 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xEC), s8 *, 0x98) = arg1;
}
