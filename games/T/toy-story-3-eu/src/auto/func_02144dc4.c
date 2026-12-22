/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020a1388();                            /* extern */
extern M2C_UNK data_021a2cdc;

void *func_02144dc4(void *arg0) {
    func_020a1388();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a2cdc;
    M2C_FIELD(arg0, s32 *, 0x98)   = 0;
    M2C_FIELD(arg0, s32 *, 0x94)   = 0;
    M2C_FIELD(arg0, s16 *, 0x90)   = 0;
    return arg0;
}
