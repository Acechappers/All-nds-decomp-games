#include "m2c.h"

M2C_UNK func_020bdd88(s32, M2C_UNK);                /* extern */
extern M2C_UNK data_020eee84;

void func_020a72d8(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020bdd88(arg0, 0);
    M2C_FIELD(&data_020eee84, s32 *, 8) = (s32) (M2C_FIELD(&data_020eee84, s32 *, 8) & ~arg0);
}
