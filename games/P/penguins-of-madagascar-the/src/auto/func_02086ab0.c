/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_02086ab0(s16 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg1, void **, 0x44), void **, 0x1A0), s16 *, 0x1C) + 0x4000;
}
