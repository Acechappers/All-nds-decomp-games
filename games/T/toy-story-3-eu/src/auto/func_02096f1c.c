/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020a1388();                            /* extern */
extern M2C_UNK data_0219e15c;

void *func_02096f1c(void *arg0) {
    func_020a1388();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219e15c;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s8 *, 0x18)    = 7;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    return arg0;
}
