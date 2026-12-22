/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020a0648(void *, M2C_UNK *);           /* extern */

void *func_020a0604(void *arg0) {
    M2C_UNK sp0;

    func_020a0648(arg0, &sp0);
    M2C_FIELD(arg0, s32 *, 0xC)  = 2;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x2000;
    M2C_FIELD(arg0, s8 *, 0x14)  = 1;
    M2C_FIELD(arg0, s8 *, 0x15)  = 1;
    M2C_FIELD(arg0, s8 *, 0x16)  = 0;
    return arg0;
}
