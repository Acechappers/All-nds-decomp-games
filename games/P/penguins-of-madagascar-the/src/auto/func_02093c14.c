/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02087c70(void *, s32 *);               /* extern */
extern M2C_UNK data_0215ecf0;

void *func_02093c14(void *arg0, s32 *arg1) {
    s32 sp0;

    sp0 = *arg1;
    func_02087c70(arg0, &sp0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215ecf0;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    return arg0;
}
