/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020b0860(void *, u8 *);                /* extern */

void *func_020b0814(void *arg0, u8 *arg1) {
    u8 sp0;

    sp0 = *arg1;
    func_020b0860(arg0, &sp0);
    M2C_FIELD(arg0, s32 *, 0xC)  = 3;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x2000;
    M2C_FIELD(arg0, s8 *, 0x14)  = 1;
    M2C_FIELD(arg0, s8 *, 0x15)  = 1;
    M2C_FIELD(arg0, s8 *, 0x16)  = 0;
    return arg0;
}
