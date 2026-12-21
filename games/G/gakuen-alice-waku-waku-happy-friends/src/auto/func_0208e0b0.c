#include "m2c.h"

s32 func_02063a8c();                                /* extern */
s32 func_02063c38();                                /* extern */
M2C_UNK func_0208ebfc(void *);                      /* extern */

void func_0208e0b0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)    = func_02063a8c();
    M2C_FIELD(arg0, s32 *, 4)    = func_02063c38();
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 4;
    M2C_FIELD(arg0, s32 *, 0x10) = -1;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0xD;
    func_0208ebfc(arg0);
}
