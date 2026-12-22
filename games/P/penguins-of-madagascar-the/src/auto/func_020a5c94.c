/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_020a5c94(void *arg0, s16 *arg1) {
    M2C_FIELD(arg0, s16 *, 0x100) = (s16) *arg1;
}
