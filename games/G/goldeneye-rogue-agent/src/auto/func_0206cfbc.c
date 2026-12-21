/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02064234();                            /* extern */
M2C_UNK func_02064414(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_0206f978();                            /* extern */
extern M2C_UNK data_020db784;

u8 func_0206cfbc(void) {
    func_02064234();
    func_02064414(0, 9, 0, 0, 0);
    func_0206f978();
    return M2C_FIELD(&data_020db784, u8 *, 6);
}
