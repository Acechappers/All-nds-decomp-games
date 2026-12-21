/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02023db0(void *);                      /* extern */
M2C_UNK func_0202f090(s32, M2C_UNK);                /* extern */
extern M2C_UNK data_020be060;

void *func_02095ef8(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020be060;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_r0 != 0) {
        func_0202f090(temp_r0, 0);
    }
    func_02023db0(arg0);
    return arg0;
}
