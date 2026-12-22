/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020a1388();                            /* extern */
extern M2C_UNK data_0219db68;
extern s32 data_021b0404;

void *func_0207cff4(void *arg0) {
    func_020a1388();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219db68;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s16 *, 0x8C)   = 0;
    M2C_FIELD(arg0, s16 *, 0xAC)   = 0;
    data_021b0404                  = 0;
    return arg0;
}
