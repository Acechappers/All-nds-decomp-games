/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0202c430();                            /* extern */
s32 func_0202cabc(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
extern M2C_UNK data_0204ad00;
extern M2C_UNK func_0202c448;

s32 func_0202ca78(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0202cabc(arg0, &func_0202c448, 0);
    M2C_FIELD(&data_0204ad00, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_0202c430();
    }
    return M2C_FIELD(&data_0204ad00, s32 *, 0x20);
}
