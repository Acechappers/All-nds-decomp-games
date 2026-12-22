/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020a1388();                            /* extern */
extern M2C_UNK data_0219dc68;

void *func_020852b4(void *arg0) {
    func_020a1388();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219dc68;
    M2C_FIELD(arg0, s8 *, 0x18)    = 6;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0;
    M2C_FIELD(arg0, s32 *, 0x84)   = 0;
    M2C_FIELD(arg0, s32 *, 0x88)   = 0;
    return arg0;
}
