/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0209c290();                            /* extern */
extern M2C_UNK data_0219e56c;

void *func_020aa294(void *arg0) {
    func_0209c290();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219e56c;
    M2C_FIELD(arg0, s8 *, 0x18)    = 8;
    M2C_FIELD(arg0, s32 *, 0x128)  = 0;
    return arg0;
}
