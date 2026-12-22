/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

extern void *data_02188574;

void func_020a3034(s32 *arg0) {
    *arg0 = M2C_FIELD(data_02188574, s32 *, 8) << 0xC;
}
