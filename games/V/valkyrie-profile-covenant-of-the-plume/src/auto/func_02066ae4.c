#include "m2c.h"

void func_02066ae4(void *arg0) {
    M2C_FIELD((void *) 0x0400006C, u16 *, 0)      = (u16) M2C_FIELD(arg0, u16 *, 0x28);
    M2C_FIELD((void *) 0x0400006C, u16 *, 0x1000) = (u16) M2C_FIELD(arg0, u16 *, 0x38);
}
