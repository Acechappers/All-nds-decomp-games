/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02062f1c(s32);                         /* extern */
M2C_UNK func_02080970();                            /* extern */
extern M2C_UNK data_0215d30c;

void *func_020814f0(void *arg0) {
    func_02080970();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215d30c;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_02062f1c(arg0 + 0x18);
    return arg0;
}
