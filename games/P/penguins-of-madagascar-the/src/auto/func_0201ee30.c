/* compiler: dsi/1.1  */
#include "m2c.h"

void func_0201ee30(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x178) = arg1;
    M2C_FIELD(arg0, u16 *, 0x186) = (u16) (M2C_FIELD(arg0, u16 *, 0x186) & 0xFFBF);
}
