#include "m2c.h"

extern M2C_UNK data_020c3a48;

u16 func_0202fea0(s32 *arg0, s32 *arg1) {
    if (arg0 != NULL) {
        *arg0 = (s32) M2C_FIELD(&data_020c3a48, u16 *, 0);
    }
    if (arg1 != NULL) {
        *arg1 = (s32) M2C_FIELD(&data_020c3a48, u16 *, 2);
    }
    return M2C_FIELD(&data_020c3a48, u16 *, 4);
}
