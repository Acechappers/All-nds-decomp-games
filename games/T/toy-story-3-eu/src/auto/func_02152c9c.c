/* compiler: 1.2/sp2p3 -proc arm7tdmi */
#include "m2c.h"

void func_02152c9c(void *arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 0x30) = (void *) M2C_FIELD(arg0, void **, 0x70);
    M2C_FIELD(arg0, void **, 0x70) = arg1;
}
