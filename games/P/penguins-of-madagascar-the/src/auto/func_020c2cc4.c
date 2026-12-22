/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020c7940(void *, s32 *);               /* extern */
extern M2C_UNK data_02163904;

void *func_020c2cc4(void *arg0) {
    s32 sp0;

    sp0 = 0xB;
    func_020c7940(arg0, &sp0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02163904;
    M2C_FIELD(arg0, s8 *, 0xC)     = 0;
    return arg0;
}
