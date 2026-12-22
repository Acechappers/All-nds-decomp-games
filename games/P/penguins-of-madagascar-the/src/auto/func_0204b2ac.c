/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0204a628(s32);                         /* extern */
M2C_UNK func_0204a640(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0204b2ac(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2A)  = 0;
    M2C_FIELD(arg0, s8 *, 0x29)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2B)  = 0;
    M2C_FIELD(arg0, s16 *, 0x30) = 0;
    M2C_FIELD(arg0, s16 *, 0x3A) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C)  = 0x7F;
    M2C_FIELD(arg0, s8 *, 0x3D)  = 0x7F;
    func_0204a628(arg0 + 0x18);
    func_0204a640(arg0 + 0x18, 0x7F00, 1);
}
