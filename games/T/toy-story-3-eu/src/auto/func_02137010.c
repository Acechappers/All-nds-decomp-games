/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_02137010(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = (s16) M2C_FIELD(arg0, s16 *, 0x94);
    M2C_FIELD(arg1, s16 *, 2) = (s16) M2C_FIELD(arg0, s16 *, 0x96);
    M2C_FIELD(arg1, s16 *, 4) = (s16) M2C_FIELD(arg0, s16 *, 0x98);
    M2C_FIELD(arg1, s16 *, 6) = (s16) M2C_FIELD(arg0, s16 *, 0x9A);
}
