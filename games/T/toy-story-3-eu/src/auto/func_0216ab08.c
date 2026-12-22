/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02080224();                            /* extern */
extern M2C_UNK data_021a6264;

void *func_0216ab08(void *arg0) {
    func_02080224();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a6264;
    M2C_FIELD(arg0, s32 *, 0x1EC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4)  = 0;
    return arg0;
}
