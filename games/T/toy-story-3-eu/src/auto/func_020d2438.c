/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_020d2438(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0xC) = (s16) (M2C_FIELD(arg0, s16 *, 0xC) + 1);
}
