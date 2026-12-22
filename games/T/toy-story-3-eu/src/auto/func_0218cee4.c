/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_020a1388();                            /* extern */
extern M2C_UNK data_021a94fc;

void *func_0218cee4(void *arg0) {
    func_020a1388();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021a94fc;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    return arg0;
}
