#include "m2c.h"

s32 func_0200fc40(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_020b5e00(M2C_UNK);                     /* extern */
M2C_UNK func_020b5e64();                            /* extern */
extern M2C_UNK data_0210ac20;
extern M2C_UNK data_0210b380;

s32 func_020b6de4(void) {
    if (M2C_FIELD(&data_0210ac20, s32 *, 0x20) == 6) {
        return 1;
    }
    if (M2C_FIELD(&data_0210ac20, s32 *, 0x20) != 4) {
        return 0;
    }
    func_020b5e00(6);
    if (func_0200fc40(&data_0210b380, 0xD) == 0) {
        return 1;
    }
    func_020b5e64();
    return 0;
}
