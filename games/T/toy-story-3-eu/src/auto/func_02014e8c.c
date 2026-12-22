/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_02014e8c(s32 arg0) {
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~7) | arg0;
}
