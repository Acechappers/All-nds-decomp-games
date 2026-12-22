#include "m2c.h"

u16 func_02044474(void *arg0, u16 *arg1, u16 *arg2) {
    u16 temp_ip;
    u16 temp_r0;

    temp_ip             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 0;
    *arg1               = M2C_FIELD(arg0, u16 *, 0x1E);
    *arg2               = M2C_FIELD(arg0, u16 *, 0x1C);
    temp_r0             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = temp_ip;
    return temp_r0;
}
